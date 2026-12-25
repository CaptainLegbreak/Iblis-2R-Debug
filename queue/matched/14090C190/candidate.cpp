// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A2A4A0;
struct Object_14090C190;
struct Object_14090C190
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_0000000140A2A4A0(Object_140A2A4A0*);   // 0x0000000140A2A4A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090C190
void* sub_000000014090C190(void* pArg1)
{
    Object_14090C190* pLocal1 = (Object_14090C190*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 717), 0);
    return sub_0000000140A2A4A0((Object_140A2A4A0*)pLocal1->p18);
}
