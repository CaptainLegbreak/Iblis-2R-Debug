// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B4E200_1;
struct Object_140A2A420;
struct Object_140A2A420
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    void* p60;                          // 0x60
    char _unk0x68[0x40];
    int nA8;                            // 0xA8
};

void sub_0000000140B6EA90(Object_140B4E200_1*, int);   // 0x0000000140B6EA90

// 0x0000000140A2A420
void sub_0000000140A2A420(void* pArg1, int nArg2, int nArg3)
{
    Object_140A2A420* pLocal1 = (Object_140A2A420*)pArg1;
    pLocal1->p60 = 0;
    pLocal1->nA8 = nArg3 & 1;
    if (pLocal1->n58 & 0x100000)
    {
        sub_0000000140B6EA90((Object_140B4E200_1*)pLocal1, !nArg2);
    }
}
