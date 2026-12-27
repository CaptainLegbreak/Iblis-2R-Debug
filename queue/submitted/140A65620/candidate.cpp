// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140A65620_1;
struct Object_140A65620_1
{
    short n00;                              // 0x00
    unsigned short n02;                     // 0x02
};
struct D2DynamicPathStrc
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};

int sub_0000000140A68B70(void*, void*, unsigned int);   // 0x0000000140A68B70
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A65620
int sub_0000000140A65620(D2DynamicPathStrc* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, unsigned short nArg5)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    Object_140A65620_1 tLocal2;
    tLocal2.n00 = (short)nArg4;
    tLocal2.n02 = nArg5;
    sub_0000000140A68B70(pLocal1, pArg3, *(int*)&tLocal2);
    pLocal1->n34 = 0;
    return 1;
}
