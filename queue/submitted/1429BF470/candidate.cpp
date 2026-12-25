// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429BF470;
struct Object_1429BF470
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001414E69B0(void*);   // 0x00000001414E69B0

// 0x00000001429BF470
void* sub_00000001429BF470(Object_1429BF470* pArg1)
{
    sub_00000001414E69B0(&pArg1->n00);
    memset(pArg1, 0, 56);
    return pArg1;
}
