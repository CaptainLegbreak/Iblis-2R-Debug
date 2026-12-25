// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A25000;
struct Object_142A24BF0;
struct Object_142A24BF0_1;
struct Object_142A24BF0
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x24];
    void* p30;                          // 0x30
    Object_142A24BF0_1* p38;            // 0x38
};
struct Object_142A24BF0_1
{
    char _unk0x00[0x110];
    unsigned char n110;                 // 0x110
};

void sub_0000000142A25000(Object_142A25000*, unsigned int, void*);   // 0x0000000142A25000

// 0x0000000142A24BF0
void sub_0000000142A24BF0(Object_142A24BF0* pArg1)
{
    void* pLocal1 = &pArg1->p38->n110;
    sub_0000000142A25000((Object_142A25000*)pLocal1, pArg1->n08, pArg1->p30);
    pArg1->n08 = 0;
    pArg1->p30 = 0;
}
