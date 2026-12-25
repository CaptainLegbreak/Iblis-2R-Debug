// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143472D20;
struct Object_143472D20
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_0000000143474AE0(void*, void*, void*);   // 0x0000000143474AE0

// 0x0000000143472D20
unsigned char sub_0000000143472D20(Object_143472D20* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n08;
    unsigned char nLocal2 = (unsigned char)sub_0000000143474AE0(pLocal1, pArg2, pArg3);
    return (unsigned char)nLocal2;
}
