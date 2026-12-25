// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001418CE240(void*, unsigned char, void*, void*);   // 0x00000001418CE240
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001418D1710(void*, unsigned char);   // 0x00000001418D1710
void* sub_00000001418D1D50(void*, void*);   // 0x00000001418D1D50
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001418D2390(void*);   // 0x00000001418D2390
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001418D24F0(void*, void*, void*);   // 0x00000001418D24F0

// 0x00000001418D2780
void* sub_00000001418D2780(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001418D1710(pArg1, 7);
    void* pLocal1 = sub_00000001418D1D50(pArg1, pArg3);
    if (pLocal1 < sub_00000001418D2390(pArg1))
    {
        sub_00000001418D24F0(pArg1, pArg2, pLocal1);
        return pArg2;
    }
    else
    {
        sub_00000001418CE240(pArg2, 2, nullptr, nullptr);
        return pArg2;
    }
}
