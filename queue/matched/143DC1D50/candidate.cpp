// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DC1D50;
struct Object_143DC1D50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
};

void* sub_0000000143C697D0(void*);   // 0x0000000143C697D0
void* sub_0000000143CD4AE0(void*);   // 0x0000000143CD4AE0

// 0x0000000143DC1D50
void* sub_0000000143DC1D50(Object_143DC1D50* pArg1)
{
    sub_0000000143CD4AE0(&pArg1->n00);
    sub_0000000143C697D0(&pArg1->n50);
    return pArg1;
}
