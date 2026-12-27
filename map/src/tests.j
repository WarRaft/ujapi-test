// Calls the tests: tests.dll puts itself in Preloader's place, and does its
// plan when given this name (before that the game looks for such a file,
// finds none, and nothing happens). Filter gives it a code to pass on.
function UjapiNothing takes nothing returns boolean
    return true
endfunction

library UjapiTests initializer Init

    private function Tick takes nothing returns nothing
        call Filter(function UjapiNothing)
        call Preloader("ujapi-tests")
    endfunction

    private function Init takes nothing returns nothing
        call FogEnable(false)
        call FogMaskEnable(false)
        call TimerStart(CreateTimer(), 0.03125, true, function Tick)
    endfunction

endlibrary
