// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140571D30;
struct Object_140571D30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                      // 0x48
};

void* sub_0000000140571760(void*);   // 0x0000000140571760
void* sub_0000000140571F70(void*);   // 0x0000000140571F70

// 0x0000000140571D30
void* sub_0000000140571D30(Object_140571D30* pArg1)
{
    sub_0000000140571F70(&pArg1->n00);
    sub_0000000140571760(&pArg1->n48);
    return pArg1;
}
