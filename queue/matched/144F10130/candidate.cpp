// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000144F10110(void*);   // 0x0000000144F10110
bool sub_0000000144F10300(void*, void*, void*);   // 0x0000000144F10300
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000144F10500(void*, void*, void*);   // 0x0000000144F10500
bool sub_0000000144F106A0(void*, void*, void*);   // 0x0000000144F106A0

// 0x0000000144F10130
unsigned char sub_0000000144F10130(void* pArg1, void* pArg2, void* pArg3)
{
    switch (sub_0000000144F10110(pArg1))
    {
    case 0:
        return sub_0000000144F10300(pArg1, pArg2, pArg3);
    case 1:
        return sub_0000000144F10500(pArg1, pArg2, pArg3);
    case 2:
    case 3:
        return sub_0000000144F106A0(pArg1, pArg2, pArg3);
    }
    return 0;
}
