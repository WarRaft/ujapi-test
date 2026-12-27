#include "test.h"

// Math
TEST(Sin) { NEAR(call<float>("Sin", 0.0), 0); NEAR(call<float>("Sin", 1.5707963), 1); }
TEST(Cos) { NEAR(call<float>("Cos", 0.0), 1); NEAR(call<float>("Cos", 3.1415926), -1); }
TEST(SquareRoot) { NEAR(call<float>("SquareRoot", 144.0), 12); EQ(call<float>("SquareRoot", -1.0), 0.0f); }
TEST(Pow) { NEAR(call<float>("Pow", 2.0, 10.0), 1024); NEAR(call<float>("Pow", 5.0, 0.0), 1); }
TEST(Deg2Rad) { NEAR(call<float>("Deg2Rad", 180.0), 3.14159); }
TEST(Rad2Deg) { NEAR(call<float>("Rad2Deg", 3.1415926), 180); }
TEST(I2R) { EQ(call<float>("I2R", -7), -7.0f); }
TEST(R2I) { EQ(call<int>("R2I", 3.9), 3); EQ(call<int>("R2I", -3.9), -3); }

// Strings
TEST(I2S) { EQ(call<string>("I2S", -42), "-42"); EQ(call<string>("I2S", 0), "0"); }
TEST(S2I) { EQ(call<int>("S2I", "123"), 123); EQ(call<int>("S2I", "-5abc"), -5); EQ(call<int>("S2I", "abc"), 0); }
TEST(S2R) { NEAR(call<float>("S2R", "2.5"), 2.5); }
TEST(R2S) { EQ(call<string>("R2S", 1.5), "1.500"); }
TEST(StringLength) { EQ(call<int>("StringLength", "hello"), 5); EQ(call<int>("StringLength", ""), 0); }
TEST(SubString) { EQ(call<string>("SubString", "footman", 0, 4), "foot"); }
TEST(StringCase) { EQ(call<string>("StringCase", "aBc", true), "ABC"); EQ(call<string>("StringCase", "aBc", false), "abc"); }

// Groups: whether adding and removing say if they did (the site says a boolean, common.j nothing)
TEST(GroupAddUnit) {
    Handle g = call<Handle>("CreateGroup"), u = call<Handle>("CreateUnit", player(0), id("hfoo"), 0.0, 0.0, 0.0);
    OK(g); OK(u);
    call("GroupAddUnit", g, u);
    OK(call<bool>("IsUnitInGroup", u, g));
    OK(call<Handle>("FirstOfGroup", g) == u);
    call("RemoveUnit", u); call("DestroyGroup", g);
}
TEST(GroupRemoveUnit) {
    Handle g = call<Handle>("CreateGroup"), u = call<Handle>("CreateUnit", player(0), id("hfoo"), 0.0, 0.0, 0.0);
    call("GroupAddUnit", g, u);
    call("GroupRemoveUnit", g, u);
    OK(!call<bool>("IsUnitInGroup", u, g));
    call("RemoveUnit", u); call("DestroyGroup", g);
}

// Units
TEST(CreateUnit) {
    Handle u = call<Handle>("CreateUnit", player(0), id("hfoo"), 128.0, -64.0, 90.0);
    OK(u);
    EQ(call<int>("GetUnitTypeId", u), id("hfoo"));
    NEAR(call<float>("GetUnitX", u), 128); NEAR(call<float>("GetUnitY", u), -64); NEAR(call<float>("GetUnitFacing", u), 90);
    OK(call<Handle>("GetOwningPlayer", u) == player(0));
    call("RemoveUnit", u);
}

// New in 1.1.41.415
template <int = 0> void factor(const char *get, const char *set) {
    float was = call<float>(get);
    call(set, 0.5);
    NEAR(call<float>(get), 0.5);
    call(set, was);
    NEAR(call<float>(get), was);
}
TEST(GetMouseSpeedFactor) { OK(call<float>("GetMouseSpeedFactor") > 0); }
TEST(SetMouseSpeedFactor) { factor("GetMouseSpeedFactor", "SetMouseSpeedFactor"); }
TEST(GetKeyboardSpeedFactor) { OK(call<float>("GetKeyboardSpeedFactor") > 0); }
TEST(SetKeyboardSpeedFactor) { factor("GetKeyboardSpeedFactor", "SetKeyboardSpeedFactor"); }
TEST(SetUnitPointValueByType) {
    int was = call<int>("GetUnitPointValueByType", id("hfoo"));
    call("SetUnitPointValueByType", id("hfoo"), was + 7);
    EQ(call<int>("GetUnitPointValueByType", id("hfoo")), was + 7);
    call("SetUnitPointValueByType", id("hfoo"), was);
}
