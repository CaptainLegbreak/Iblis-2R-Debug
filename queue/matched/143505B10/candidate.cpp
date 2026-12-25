// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143505B10;
struct Object_143505B10
{
    unsigned char n00;                      // 0x00
};
struct Object_143505B10_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000141966360(void*);   // 0x0000000141966360
void sub_0000000143504AB0(void*, void*);   // 0x0000000143504AB0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143505CC0(void*);   // 0x0000000143505CC0

// 0x0000000143505B10
void sub_0000000143505B10(Object_143505B10_1* pArg1, void* pArg2)
{
    sub_0000000143504AB0(sub_0000000143505CC0(&pArg1->n08), &((Object_143505B10*)sub_0000000141966360(pArg2))->n00);
}
