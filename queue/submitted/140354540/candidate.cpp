// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140354540;
struct Object_140354540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    int n38;                                // 0x38
};

void* sub_0000000143BDADE0(void*);   // 0x0000000143BDADE0

// 0x0000000140354540
void* sub_0000000140354540(Object_140354540* pArg1)
{
    sub_0000000143BDADE0(&pArg1->n00);
    pArg1->n38 = 0;
    return pArg1;
}
