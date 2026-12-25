// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429A1A80;
struct Object_1429A1A80_1;
struct Object_1429A1A80
{
    int n00;                            // 0x00
};
struct Object_1429A1A80_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

void* sub_000000014298D560(void*);   // 0x000000014298D560
int sub_000000014299E710(void*, void*, int);   // 0x000000014299E710

// 0x00000001429A1A80
int sub_00000001429A1A80(Object_1429A1A80_1* pArg1, void* pArg2, void* pArg3)
{
    int nLocal2 = ((Object_1429A1A80*)sub_000000014298D560(&pArg1->nC0))->n00;
    int nLocal3 = nLocal2;
    int nLocal1 = sub_000000014299E710(pArg2, pArg3 ? (void*)((char*)pArg3 - (char*)pArg2) : 0, nLocal3);
    return nLocal1;
}
