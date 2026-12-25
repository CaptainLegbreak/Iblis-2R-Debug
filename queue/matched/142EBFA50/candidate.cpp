// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EBFA50;
struct Object_142EBFA50
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1037];
    unsigned char n1038;                // 0x1038
    char _unk0x1039[0x37];
    unsigned char n1070;                // 0x1070
    char _unk0x1071[0x4B];
    unsigned int n10BC;                 // 0x10BC
};

struct Object_143285B80
{
    unsigned char sub_0000000143285B80(void*, unsigned int);   // 0x0000000143285B80
    void* _unk0x00[1];
};
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

// 0x0000000142EBFA50
unsigned char sub_0000000142EBFA50(Object_142EBFA50* pArg1, void* pArg2, unsigned int nArg3)
{
    sub_000000014378F650(&pArg1->n00);
    sub_000000014378F650(&pArg1->n1038);
    pArg1->n10BC = nArg3;
    void* pLocal1 = &pArg1->n1070;
    return ((Object_143285B80*)pLocal1)->sub_0000000143285B80(pArg2, pArg1->n10BC);
}
