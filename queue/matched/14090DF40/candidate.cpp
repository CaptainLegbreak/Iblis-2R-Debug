// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090DF40;
struct Object_14090DF40
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090DF40
void* sub_000000014090DF40(void* pArg1)
{
    Object_14090DF40* pLocal1 = (Object_14090DF40*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 838), 0);
    return pLocal1->pB8;
}
