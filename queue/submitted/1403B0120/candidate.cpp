// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B0120;
struct Object_1403B0120_1;
struct Object_1403B0120_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1403B0120
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403B00B0(void*, void*);   // 0x00000001403B00B0

// 0x00000001403B0120
void* sub_00000001403B0120(Object_1403B0120* pArg1, Object_1403B0120_1* pArg2)
{
    sub_00000001403B00B0(&pArg1->n00, &pArg2->n00);
    return pArg1;
}
