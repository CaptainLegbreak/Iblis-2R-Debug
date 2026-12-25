// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2C880;
struct Object_140A2C880_1;
struct Object_140A2C880_2;
struct Object_140A2C880_2
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140A2C880_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_140A2C880
{
    char _unk0x00[0x98];
    Object_140A2C880_2* p98;                // 0x98
};

void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830

// 0x0000000140A2C880
int sub_0000000140A2C880(unsigned char nArg1, Object_140A2C880* pArg2)
{
    Object_140A2C880* pLocal1 = pArg2;
    Object_140A2C880_1* pLocal2 = (Object_140A2C880_1*)sub_00000001409AF830(nArg1, pLocal1->p98->n1F8);
    return pLocal2->n30;
}
