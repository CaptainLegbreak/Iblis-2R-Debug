// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAC720;
struct Object_143CAC720
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF7];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x10F];
    unsigned char n238;                     // 0x238
    char _unk0x239[0xFF];
    unsigned char n338;                     // 0x338
};

void sub_0000000140505140(void*);   // 0x0000000140505140
void sub_00000001453BE800(void*);   // 0x00000001453BE800

// 0x0000000143CAC720
void sub_0000000143CAC720(Object_143CAC720* pArg1)
{
    sub_0000000140505140(&pArg1->n338);
    sub_0000000140505140(&pArg1->n238);
    sub_0000000140505140(&pArg1->n128);
    sub_0000000140505140(&pArg1->n30);
    sub_00000001453BE800(pArg1);
}
