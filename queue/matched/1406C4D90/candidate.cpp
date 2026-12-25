// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C4D90;
struct Object_1406C4D90
{
    unsigned char n00;                      // 0x00
};

int sub_00000001415682E0(void*);   // 0x00000001415682E0

// 0x00000001406C4D90
int sub_00000001406C4D90(Object_1406C4D90* pArg1)
{
    Object_1406C4D90* pLocal1 = pArg1;
    return sub_00000001415682E0(&pLocal1->n00);
}
