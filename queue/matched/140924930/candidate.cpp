// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140932790(unsigned char, void*, int, int);   // 0x0000000140932790
void* sub_0000000140932830(unsigned char, void*, int, int);   // 0x0000000140932830
void* sub_00000001409328E0(unsigned char, void*, int, int);   // 0x00000001409328E0
void DATATBLS_GetItemDebugName(unsigned char, char*, int, int);   // 0x0000000140932980
int sub_0000000140932A30(unsigned char, void*, int, int);   // 0x0000000140932A30
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140924930
void* sub_0000000140924930(unsigned char nArg1, int nArg2, short nArg3, unsigned char* pArg4, int nArg5)
{
    pArg4[0] = 0;
    switch (nArg2)
    {
    case 0:
        sub_0000000140932790(nArg1, pArg4, nArg5, nArg3);
        break;
    case 1:
        sub_0000000140932830(nArg1, pArg4, nArg5, nArg3);
        break;
    case 2:
        sub_00000001409328E0(nArg1, pArg4, nArg5, nArg3);
        break;
    case 3:
        sub_0000000140932A30(nArg1, pArg4, nArg5, nArg3);
        break;
    case 4:
        DATATBLS_GetItemDebugName(nArg1, (char*)pArg4, nArg5, nArg3);
        break;
    default:
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x766), 0));
    }
    return pArg4;
}
