// The code of 0x000000014090D900 with other addresses and constants; the names are placeholders.
struct Object_14090CCF0;
struct Object_14090CCF0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090CCF0
void* sub_000000014090CCF0(void* pArg1)
{
    Object_14090CCF0* pLocal1 = (Object_14090CCF0*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x3E0), 0);
    return pLocal1->p28;
}
