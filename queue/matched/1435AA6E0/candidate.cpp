// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435AA6E0;
struct Object_1435AA6E0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x27];
    int nC8;                            // 0xC8
};

struct Object_14359B040
{
    void* sub_000000014359B040(unsigned int, void*, int);   // 0x000000014359B040
    void* _unk0x00[1];
};

// 0x00000001435AA6E0
void* sub_00000001435AA6E0(Object_1435AA6E0* pArg1, int nArg2, void* pArg3, int nArg4, unsigned int nArg5)
{
    pArg1->nC8 = nArg2;
    return ((Object_14359B040*)(&pArg1->nA0))->sub_000000014359B040(nArg5, pArg3, nArg4);
}
