// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D09E0;
struct Object_1442D09E0_1;
struct Object_1442D09E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1442D09E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001401FA0C4(void*, int, int, int, void*, int);   // 0x00000001401FA0C4

// 0x00000001442D09E0
void sub_00000001442D09E0(Object_1442D09E0* pArg1, int nArg2, int nArg3, int nArg4, Object_1442D09E0_1* pArg5, int nArg6)
{
    sub_00000001401FA0C4(pArg1, nArg2, nArg3, nArg4, pArg5, nArg6);
    sub_00000001401FA0C4(&pArg1->n08, nArg2, nArg3, nArg4, &pArg5->n08, nArg6);
    sub_00000001401FA0C4(&((char*)pArg1)[nArg2 << 3], nArg2, nArg3, nArg4, &((char*)pArg5)[nArg6 << 3], nArg6);
    sub_00000001401FA0C4((char*)pArg1 + (nArg2 << 3) + 8, nArg2, nArg3, nArg4, (char*)pArg5 + (nArg6 << 3) + 8, nArg6);
}
