// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14039D1F0;
struct Object_14039D1F0
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039D1F0
void* sub_000000014039D1F0(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_14039D1F0* pLocal1 = (Object_14039D1F0*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x75C), 0);
    return pLocal1->p78;
}
