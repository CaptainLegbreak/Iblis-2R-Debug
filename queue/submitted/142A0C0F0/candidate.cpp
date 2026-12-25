// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414E69B0;
struct Object_142A0C0F0;
struct Object_142A0C0F0_1;
struct Object_142A0C0F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
};
struct Object_142A0C0F0_1
{
    void* _unk0x00[2];
};

void* sub_00000001414E69B0(Object_1414E69B0*);   // 0x00000001414E69B0

// 0x0000000142A0C0F0
void* sub_0000000142A0C0F0(Object_142A0C0F0* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    sub_00000001414E69B0((Object_1414E69B0*)(&pArg1->n0C));
    pArg1->p00 = pArg2;
    pArg1->n09 = nArg3;
    pArg1->n08 = nArg3;
    pArg1->n0A = 0;
    pArg1->n0B = 0;
    *(Object_142A0C0F0_1*)(&pArg1->n0C) = *(Object_142A0C0F0_1*)pArg4;
    return pArg1;
}
