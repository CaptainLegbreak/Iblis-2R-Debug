// Starting point from Iblis-2R, Release 0x1409D1020 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Hook_1409A6A10;
struct Target_1409A6A10;
void sub_00000001432D1290(Hook_1409A6A10* pHook, Target_1409A6A10*** pppTarget);   // 0x00000001432D1290

// 0x00000001432F6750
void sub_00000001432F6750(char* pThis, char* p2)
{
    sub_00000001432D1290((Hook_1409A6A10*)(*(void**)(*(char**)(pThis + 0x20) + 0x28)), (Target_1409A6A10***)(p2 + 8));
}
