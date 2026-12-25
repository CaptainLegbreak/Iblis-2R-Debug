// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1457E7C30;
struct Object_1457E7C30
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x2B];
    unsigned char n58;                  // 0x58
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001457E9170(void*, void*);   // 0x00000001457E9170

// 0x00000001457E7C30
unsigned char sub_00000001457E7C30(Object_1457E7C30* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n58);
    unsigned char nLocal2 = *(volatile bool*)&pArg1->n2C ? (unsigned char)sub_00000001457E9170(pArg1, pArg2) : nArg3;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return (unsigned char)nLocal2;
}
