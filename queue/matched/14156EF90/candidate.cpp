// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14156EF90;
struct Object_14156EF90_1;
struct Object_14156EF90_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14156EF90
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001406D09F0(void*, void*);   // 0x00000001406D09F0

// 0x000000014156EF90
bool sub_000000014156EF90(Object_14156EF90_1* pArg1, Object_14156EF90* pArg2)
{
    return sub_00000001406D09F0(&pArg2->n00, &pArg1->n00);
}
