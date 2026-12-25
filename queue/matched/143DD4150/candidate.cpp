// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD4150;
struct Object_143DD4150
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    unsigned char n118;                     // 0x118
};

void* sub_0000000143DD3F50(void*);   // 0x0000000143DD3F50
void* sub_0000000143DD4190(void*);   // 0x0000000143DD4190

// 0x0000000143DD4150
void* sub_0000000143DD4150(Object_143DD4150* pArg1)
{
    sub_0000000143DD4190(&pArg1->n00);
    sub_0000000143DD3F50(&pArg1->n118);
    return pArg1;
}
