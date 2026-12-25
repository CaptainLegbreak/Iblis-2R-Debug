// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141277590;
struct Object_141277590
{
    char _unk0x00[0x1F0];
};

void* sub_0000000141265840(void*);   // 0x0000000141265840
void* sub_00000001412C39C0(void*, void*);   // 0x00000001412C39C0
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001412CEAA0(void*);   // 0x00000001412CEAA0
void* sub_00000001412D2770(void*, void*);   // 0x00000001412D2770
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141277590
void sub_0000000141277590(void* pArg1, void* pArg2)
{
    Object_141277590 tLocal1;
    sub_00000001412C39C0(&tLocal1, sub_0000000141265840(pArg1));
    sub_00000001412D2770(pArg1, sub_0000000141265840(pArg2));
    sub_00000001412D2770(pArg2, sub_0000000141265840(&tLocal1));
    sub_00000001412CEAA0(&tLocal1);
}
