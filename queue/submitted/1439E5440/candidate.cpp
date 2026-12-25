// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1439E5440;
struct Object_1439E5440
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x7];
    unsigned char n130;                     // 0x130
};

void sub_00000001439E6EF0(void*);   // 0x00000001439E6EF0
void* sub_00000001439E7100(void*);   // 0x00000001439E7100
void sub_00000001439E7D20(void*);   // 0x00000001439E7D20

// 0x00000001439E5440
void sub_00000001439E5440(Object_1439E5440* pArg1, void* pArg2)
{
    sub_00000001439E6EF0(&pArg1->n128);
    void* pLocal1 = sub_00000001439E7100(&pArg1->n130);
    memcpy(pLocal1, pArg2, 32);
    sub_00000001439E7D20(&pArg1->n128);
}
