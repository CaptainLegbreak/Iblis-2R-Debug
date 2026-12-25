// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140468F30;
struct Object_140468F30
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0xC];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140468F30
int sub_0000000140468F30(void* pArg1)
{
    Object_140468F30* pLocal1 = (Object_140468F30*)pArg1;
    pLocal1 || (_wassert(L"ptLight", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 438), 0);
    pLocal1->n20 = 1;
    pLocal1->n1C = 0;
    if (pLocal1->n0C == 2)
    {
        _wassert(L"ptLight->nType != LIGHT_TYPE_STATIC", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 441);
        return 0;
    }
}
