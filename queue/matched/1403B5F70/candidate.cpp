// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B5F70;
struct Object_1403B5F70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140335450(void*);   // 0x0000000140335450

// 0x00000001403B5F70
void* sub_00000001403B5F70(Object_1403B5F70* pArg1)
{
    sub_0000000140335450(&pArg1->n00);
    pArg1->n18 = 0;
    return pArg1;
}
