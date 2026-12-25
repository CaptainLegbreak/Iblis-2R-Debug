// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090D900;
struct Object_14090D900
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090D900
void* sub_000000014090D900(void* pArg1)
{
    Object_14090D900* pLocal1 = (Object_14090D900*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 728), 0);
    return pLocal1->p38;
}
