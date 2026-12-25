// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9D150;
struct Object_140C9D150_1;
struct Object_140C9D150_2;
struct Object_140C9D150
{
    int n00;                            // 0x00
};
struct Object_140C9D150_1
{
    char _unk0x00[0xA8];
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
};
struct Object_140C9D150_2
{
    int n00;                            // 0x00
};


// 0x0000000140C9D150
int SUNIT_GetInteractInfo(void* pArg1, Object_140C9D150_2* pArg2, Object_140C9D150* pArg3)
{
    Object_140C9D150_1* pLocal1 = (Object_140C9D150_1*)pArg1;
    pArg3->n00 = pLocal1->nA8;
    pArg2->n00 = pLocal1->nAC;
    return pLocal1->nB0;
}
