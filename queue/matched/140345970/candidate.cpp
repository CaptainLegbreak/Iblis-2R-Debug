// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_140345970;
struct Object_140345970
{
    unsigned char n00;                      // 0x00
};

void sub_00000001403458A0(void*);   // 0x00000001403458A0
bool sub_000000014378F980(void*);   // 0x000000014378F980

// 0x0000000140345970
void sub_0000000140345970(Object_140345970* pArg1)
{
    if (sub_000000014378F980(&pArg1->n00))
        abort();
    sub_00000001403458A0(&pArg1->n00);
}
