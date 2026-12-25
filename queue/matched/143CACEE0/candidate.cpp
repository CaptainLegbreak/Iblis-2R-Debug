// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CACEE0;
struct Object_143CACEE0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                      // 0x78
};

void sub_0000000143CAB5F0(void*);   // 0x0000000143CAB5F0
void sub_0000000143CABAC0(void*);   // 0x0000000143CABAC0

// 0x0000000143CACEE0
void sub_0000000143CACEE0(Object_143CACEE0* pArg1)
{
    sub_0000000143CAB5F0(&pArg1->n78);
    sub_0000000143CABAC0(&pArg1->n38);
}
