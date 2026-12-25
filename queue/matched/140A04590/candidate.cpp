// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A04590;
struct Object_140A04590
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140A04490(void*);   // 0x0000000140A04490
void* sub_0000000140A04EC0(void*);   // 0x0000000140A04EC0

// 0x0000000140A04590
void* sub_0000000140A04590(Object_140A04590* pArg1)
{
    sub_0000000140A04490(&pArg1->n00);
    sub_0000000140A04EC0(&pArg1->n08);
    return pArg1;
}
