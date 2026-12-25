// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B3C760;
struct Object_14090D6A0;
struct Object_14090D6A0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_0000000140B3C760(Object_140B3C760*, void**, int*);   // 0x0000000140B3C760

// 0x000000014090D6A0
void sub_000000014090D6A0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14090D6A0* pLocal1 = (Object_14090D6A0*)pArg1;
    sub_0000000140B3C760((Object_140B3C760*)pLocal1->p18, (void**)pArg2, (int*)pArg3);
}
