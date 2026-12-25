// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332EA50;
struct Object_14332EA50
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    int n1C;                            // 0x1C
};

void* sub_00000001433095D0(void*, int);   // 0x00000001433095D0

// 0x000000014332EA50
void sub_000000014332EA50(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    void* pLocal1 = pArg2;
    Object_14332EA50* pLocal2 = (Object_14332EA50*)sub_00000001433095D0((char*)pArg1 - 32, 54);
    pLocal2->p10 = pLocal1;
    pLocal2->n18 = nArg3;
    pLocal2->n1C = nArg4;
}
