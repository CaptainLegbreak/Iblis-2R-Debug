// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419C14B0;
struct Object_1419BD700;
struct Object_1419BD700
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
    char _unk0x80[0x4];
    int n84;                            // 0x84
    unsigned char n88;                  // 0x88
};

void sub_00000001419C14B0(Object_1419C14B0*);   // 0x00000001419C14B0
int sub_00000001419C5710(void*, char, int);   // 0x00000001419C5710

// 0x00000001419BD700
int sub_00000001419BD700(Object_1419BD700* pArg1, int nArg2, int nArg3)
{
    pArg1->n84 = 0;
    void* pLocal1;
    int nLocal2;
    while (nArg3 && (pLocal1 = pArg1->p78, nLocal2 = sub_00000001419C5710(pLocal1, (char)pArg1->n88, nArg2), nLocal2 != -1))
    {
        --nArg3;
        pArg1->n84 *= nArg2;
        pArg1->n84 += nLocal2;
        sub_00000001419C14B0((Object_1419C14B0*)pArg1);
    }
    return nArg3;
}
