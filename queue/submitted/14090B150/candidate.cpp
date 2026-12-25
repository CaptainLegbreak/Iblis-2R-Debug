// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090B150;
struct Object_14090B150
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_0000000140B39850(void*, int);   // 0x0000000140B39850
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090B150
void sub_000000014090B150(void* pArg1, int nArg2)
{
    Object_14090B150* pLocal1 = (Object_14090B150*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 101), 0);
    sub_0000000140B39850(pLocal1->p18, nArg2);
}
