// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A15F90;
struct Object_142A15F90
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
};

void sub_0000000142A12CF0(void*);   // 0x0000000142A12CF0
void* sub_0000000142A12D80(void*, unsigned char, unsigned short);   // 0x0000000142A12D80
void sub_0000000142A15F30(void*);   // 0x0000000142A15F30
void sub_0000000142A15F60(void*);   // 0x0000000142A15F60

// 0x0000000142A15F90
void* sub_0000000142A15F90(Object_142A15F90* pArg1)
{
    void* pLocal1 = pArg1;
    sub_0000000142A12D80(pLocal1, 6, 64);
    sub_0000000142A15F60(&pArg1->n28);
    sub_0000000142A12CF0(&pArg1->n30);
    sub_0000000142A15F30(&pArg1->n38);
    return pArg1;
}
