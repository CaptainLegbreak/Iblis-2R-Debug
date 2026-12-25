// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C59410;
struct Object_143C59410
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
};

float sub_0000000140F824A0(void*);   // 0x0000000140F824A0
float sub_00000001415A0560(void*);   // 0x00000001415A0560

// 0x0000000143C59410
float sub_0000000143C59410(Object_143C59410* pArg1)
{
    sub_0000000140F824A0(&pArg1->n50);
    return sub_00000001415A0560(&pArg1->n00);
}
