// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1419B4070;
struct Object_1419B4070
{
    unsigned char n00;                      // 0x00
};

// 0x00000001419B4070
void* sub_00000001419B4070(Object_1419B4070* pArg1)
{
    memset(&pArg1->n00, 0, 32);
    return pArg1;
}
