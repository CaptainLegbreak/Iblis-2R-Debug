// Starting point from Iblis-2R, Release 0x1409A10E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Calls sub_0000000143226540 on the object, then clears the flag at +0x88.

struct Context_1409A0A60
{
    char unk0x00[0x88];
    bool bFlag;                     // +0x88
};

void sub_0000000143226540(Context_1409A0A60* pThis);   // 0x0000000143226540

// 0x000000014320C7F0
void sub_000000014320C7F0(Context_1409A0A60* pObject)
{
    sub_0000000143226540(pObject);
    pObject->bFlag = false;
}
