// The code of 0x000000014090DF40 with other addresses and constants; the names are placeholders.
struct Object_14090D9B0;
struct Object_14090D9B0
{
    char _unk0x00[0x8];
    void* pB8;                          // 0x8
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090D9B0
void* sub_000000014090D9B0(void* pArg1)
{
    Object_14090D9B0* pLocal1 = (Object_14090D9B0*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x56E), 0);
    return pLocal1->pB8;
}
