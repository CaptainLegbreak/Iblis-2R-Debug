// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408D7B50;
struct Object_1408D7B50
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};

int sub_00000001408CF8D0(int);   // 0x00000001408CF8D0

// 0x00000001408D7B50
int sub_00000001408D7B50(Object_1408D7B50* pArg1)
{
    if (pArg1->n04 == 0)
        return sub_00000001408CF8D0(pArg1->n00);
}
