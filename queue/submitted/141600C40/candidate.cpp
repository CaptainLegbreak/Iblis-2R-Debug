// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001415A2C20(void*);   // 0x00000001415A2C20
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001416007D0(void*, int, unsigned char, unsigned char);   // 0x00000001416007D0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001416009B0(void*);   // 0x00000001416009B0
void* sub_0000000141600E50(void*);   // 0x0000000141600E50

// 0x0000000141600C40
void sub_0000000141600C40(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000141600E50(pArg1);
    if (pLocal1)
    {
        sub_00000001416007D0(pArg1, sub_00000001415A2C20(pLocal1), !nArg2 ? true : false, 1);
        return;
    }
    sub_00000001416009B0(pArg1);
}
