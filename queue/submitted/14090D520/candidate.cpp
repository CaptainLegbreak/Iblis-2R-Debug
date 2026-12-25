// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090D520;
struct Object_14090D520
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_00000001409A6480(void*);   // 0x00000001409A6480
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090D520
void* sub_000000014090D520(void* pArg1)
{
    Object_14090D520* pLocal1 = (Object_14090D520*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x5DB), 0);
    return sub_00000001409A6480(pLocal1->p18);
}
