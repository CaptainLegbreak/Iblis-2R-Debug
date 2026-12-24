// Starting point from Iblis-2R, Release 0x140A95E50 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001434A68C0_Entry
{
    int nKey;
    int nValue;
};

// 0x00000001434A68C0
int sub_00000001434A68C0(char* pThis, int nIndex)
{
    return (*(sub_00000001434A68C0_Entry**)(pThis + 0x50))[nIndex].nValue;
}
