// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B0160;
struct Object_1403B0160_1;
struct Object_1403B0160_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1403B0160
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403AF980(void*);   // 0x00000001403AF980
void sub_00000001403B00E0(void*, void*);   // 0x00000001403B00E0

// 0x00000001403B0160
void* sub_00000001403B0160(Object_1403B0160* pArg1, Object_1403B0160_1* pArg2)
{
    sub_00000001403B00E0(&pArg1->n00, sub_00000001403AF980(&pArg2->n00));
    return pArg1;
}
