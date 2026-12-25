// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412768A0;
struct Object_1412768A0
{
    void* _unk0x00[6];
};

void* sub_0000000141265710(void*);   // 0x0000000141265710
void* sub_00000001412C1850(void*, void*);   // 0x00000001412C1850
void sub_00000001412CE720(void*);   // 0x00000001412CE720
void* sub_00000001412D1A20(void*, void*);   // 0x00000001412D1A20
// iblis: differs its result is used here

// 0x00000001412768A0
void sub_00000001412768A0(void* pArg1, void* pArg2)
{
    Object_1412768A0 tLocal1;
    sub_00000001412C1850(&tLocal1, sub_0000000141265710(pArg1));
    sub_00000001412D1A20(pArg1, sub_0000000141265710(pArg2));
    sub_00000001412D1A20(pArg2, sub_0000000141265710(&tLocal1));
    sub_00000001412CE720(&tLocal1);
}
