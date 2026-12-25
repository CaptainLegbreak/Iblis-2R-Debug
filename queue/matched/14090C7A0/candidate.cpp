// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090C7A0;
struct Object_14090C7A0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int sub_0000000140A2A260(void*);   // 0x0000000140A2A260
// iblis: differs the object is seen here through a placeholder type of this unit
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090C7A0
int sub_000000014090C7A0(void* pArg1)
{
    Object_14090C7A0* pLocal1 = (Object_14090C7A0*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 920), 0);
    return sub_0000000140A2A260(pLocal1->p18);
}
