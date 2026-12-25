// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC2A70;
struct Object_143FC2A70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2897];
    unsigned char n2898;                    // 0x2898
};

void sub_0000000140AFD680(void*);   // 0x0000000140AFD680
void sub_0000000143FC2A30(void*);   // 0x0000000143FC2A30

// 0x0000000143FC2A70
void sub_0000000143FC2A70(Object_143FC2A70* pArg1)
{
    sub_0000000140AFD680(&pArg1->n2898);
    sub_0000000143FC2A30(&pArg1->n00);
}
