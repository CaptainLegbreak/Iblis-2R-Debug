// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DCCE0;
struct Object_1429DCCE0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0xC];
    int n1C;                            // 0x1C
};

int sub_00000001429DE020(unsigned char*);   // 0x00000001429DE020

// 0x00000001429DCCE0
float sub_00000001429DCCE0(Object_1429DCCE0* pArg1, float fArg2)
{
    int nLocal1 = (unsigned short)sub_00000001429DE020((unsigned char*)((char*)pArg1->p08 + pArg1->n1C + 18));
    return fArg2 / (float)nLocal1;
}
