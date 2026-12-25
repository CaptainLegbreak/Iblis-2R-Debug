// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090D0F0;
struct Object_14090D0F0
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};

void* sub_00000001409AD180(void*);   // 0x00000001409AD180
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090D0F0
void* sub_000000014090D0F0(void* pArg1)
{
    Object_14090D0F0* pLocal1 = (Object_14090D0F0*)pArg1;
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 1022), 0);
    return sub_00000001409AD180(pLocal1->p70);
}
