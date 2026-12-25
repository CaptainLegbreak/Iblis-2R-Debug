// The code of 0x000000014090DF40 with other addresses and constants; the names are placeholders.
struct Object_14090E080;
struct Object_14090E080
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090E080
void* sub_000000014090E080(void* pArg1)
{
    Object_14090E080* pLocal1 = (Object_14090E080*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x2A1), 0);
    return pLocal1->p30;
}
