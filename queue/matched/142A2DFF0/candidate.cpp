// The code of 0x0000000140FE88D0 with other addresses and constants; the names are placeholders.
struct Object_142A2DFF0;
struct Object_142A2DFF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                     // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                     // 0x38
};

void sub_00000001403458A0(void*);   // 0x00000001403458A0
void sub_0000000142A2E060(void*);   // 0x0000000142A2E060
void sub_0000000142A2DFC0(void*);   // 0x0000000142A2DFC0
void sub_000000014033AB80(void*);   // 0x000000014033AB80

// 0x0000000142A2DFF0
void sub_0000000142A2DFF0(Object_142A2DFF0* pArg1)
{
    sub_00000001403458A0(&pArg1->n38);
    sub_000000014033AB80(&pArg1->n28);
    sub_0000000142A2E060(&pArg1->n20);
    sub_0000000142A2DFC0(&pArg1->n00);
}
