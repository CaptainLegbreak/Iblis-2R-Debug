// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C14FE0;
struct Object_140C14FE0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_0000000140C150C0(void*, void*, void*, void*);   // 0x0000000140C150C0

// 0x0000000140C14FE0
void* sub_0000000140C14FE0(Object_140C14FE0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140C150C0(pArg1, pArg3, pArg4, pArg5);
    pArg1->p18 = pArg2;
    return pArg1;
}
