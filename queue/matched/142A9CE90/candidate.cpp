// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A9CE90;
struct Object_142A9CE90_1;
struct Object_142A9CE90_2;
struct Object_142A9CE90
{
    int _unk0x00[5];
};
struct Object_142A9CE90_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    char _unk0x16[0x2];
    unsigned char n18;                  // 0x18
};
struct Object_142A9CE90_2
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    char _unk0x16[0x2];
    unsigned char n18;                  // 0x18
};

void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0

// 0x0000000142A9CE90
void* sub_0000000142A9CE90(Object_142A9CE90_1* pArg1, Object_142A9CE90_2* pArg2)
{
    *(Object_142A9CE90*)pArg1 = *(Object_142A9CE90*)pArg2;
    pArg1->n14 = pArg2->n14;
    pArg1->n15 = pArg2->n15;
    void* pLocal1 = &pArg1->n18;
    sub_0000000141549BC0(pLocal1, &pArg2->n18);
    return pArg1;
}
