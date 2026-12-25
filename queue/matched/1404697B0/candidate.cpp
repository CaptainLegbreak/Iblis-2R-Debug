// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404697B0;
struct Object_1404697B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0

// 0x00000001404697B0
void* sub_00000001404697B0(Object_1404697B0* pArg1)
{
    if (pArg1->n00 == 6)
        return nullptr;
    if (pArg1->n08)
        return sub_000000014039C7B0(pArg1->n04, pArg1->n00);
    else
        return sub_000000014039C750(pArg1->n04, pArg1->n00);
}
