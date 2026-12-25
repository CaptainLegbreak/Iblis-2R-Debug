// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Owner_140CD5930;
struct Object_144033A40;
struct Object_144033A40_1;
struct Object_144033A40
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_144033A40_1
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};

void sub_0000000141560D30(void*);   // 0x0000000141560D30
bool sub_000000014403DA00(Owner_140CD5930*, int);   // 0x000000014403DA00

// 0x0000000144033A40
unsigned char sub_0000000144033A40(Object_144033A40* pArg1, Object_144033A40_1* pArg2)
{
    pArg1->n24 = pArg2->n4C;
    unsigned char nLocal1 = (unsigned char)sub_000000014403DA00((Owner_140CD5930*)pArg1, pArg2->n48);
    sub_0000000141560D30(pArg2);
    return (unsigned char)nLocal1;
}
