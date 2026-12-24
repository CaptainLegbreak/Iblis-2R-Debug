// iblis: std:c++17
struct sub_00000001415FBD70_Self
{
    char _unk0x00[0xB88];
    bool bFlag;                                      // +0xB88
};

void sub_00000001415FBDC0(sub_00000001415FBD70_Self* pSelf, bool bValue);   // 0x00000001415FBDC0
void sub_00000001415DAA20(sub_00000001415FBD70_Self* pSelf);   // 0x00000001415DAA20

// 0x00000001415FBD70
void sub_00000001415FBD70(sub_00000001415FBD70_Self* pSelf)
{
    sub_00000001415FBDC0(pSelf, !pSelf->bFlag);
    sub_00000001415DAA20(pSelf);
}
