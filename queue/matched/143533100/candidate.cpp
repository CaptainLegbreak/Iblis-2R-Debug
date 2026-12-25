// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143533100;
struct Object_143533100_1;
struct Object_143533100_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143533100
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void sub_0000000142A3D3A0(void*, void*);   // 0x0000000142A3D3A0

// 0x0000000143533100
void sub_0000000143533100(Object_143533100_1* pArg1, Object_143533100* pArg2)
{
    sub_0000000142A3D3A0(&pArg2->n40, &pArg1->n00);
}
