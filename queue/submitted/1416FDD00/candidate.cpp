// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416FDD00;
struct Object_1416FDD00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
};

void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void* sub_00000001416FDC60(void*, void*);   // 0x00000001416FDC60

// 0x00000001416FDD00
void* sub_00000001416FDD00(Object_1416FDD00* pArg1)
{
    sub_0000000141549ED0(&pArg1->n00);
    void* pLocal1 = &pArg1->n28;
    sub_00000001416FDC60(pLocal1, 0);
    pArg1->n30 = 0;
    return pArg1;
}
