// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_0000000140932790(unsigned char, void*, int, int);   // 0x0000000140932790
void* sub_0000000140932830(unsigned char, void*, int, int);   // 0x0000000140932830
void* sub_00000001409328E0(unsigned char, void*, int, int);   // 0x00000001409328E0
void DATATBLS_GetItemDebugName(unsigned char, char*, int, int);   // 0x0000000140932980
int sub_0000000140932A30(unsigned char, void*, int, int);   // 0x0000000140932A30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140924740
void* sub_0000000140924740(unsigned char nArg1, UNIT* pArg2, unsigned char* pArg3, int nArg4)
{
    pArg3[0] = 0;
    (void)(pArg2 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x72A), 0));
    if (!pArg2)
    {
        sub_0000000143776A30(pArg3, (void*)(long long)nArg4, (void*)"nullptr Unit");
        return pArg3;
    }
    switch (UnitGetType(pArg2))
    {
    case 0:
        sub_0000000140932790(nArg1, pArg3, nArg4, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x734));
        break;
    case 1:
        sub_0000000140932830(nArg1, pArg3, nArg4, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x737));
        break;
    case 2:
        sub_00000001409328E0(nArg1, pArg3, nArg4, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x73A));
        break;
    case 3:
        sub_0000000140932A30(nArg1, pArg3, nArg4, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x73D));
        break;
    case 4:
        DATATBLS_GetItemDebugName(nArg1, (char*)pArg3, nArg4, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x740));
        break;
    default:
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x743), 0));
    }
    return pArg3;
}
