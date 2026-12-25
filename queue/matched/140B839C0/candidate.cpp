// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B839C0;
struct Object_140B839C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};


// 0x0000000140B839C0
void* sub_0000000140B839C0(Object_140B839C0* pArg1, int nArg2, int nArg3)
{
    return (void**)((void**)pArg1->p18 + ((int*)pArg1->p20)[nArg3]) + nArg2;
}
