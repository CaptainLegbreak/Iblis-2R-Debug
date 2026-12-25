// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141276250;
struct Object_141276250
{
    void* _unk0x00[8];
};

void* sub_0000000141265670(void*);   // 0x0000000141265670
void* sub_00000001412C1270(void*, void*);   // 0x00000001412C1270
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001412CE540(void*);   // 0x00000001412CE540
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001412D16D0(void*, void*);   // 0x00000001412D16D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141276250
void sub_0000000141276250(void* pArg1, void* pArg2)
{
    Object_141276250 tLocal1;
    sub_00000001412C1270(&tLocal1, sub_0000000141265670(pArg1));
    sub_00000001412D16D0(pArg1, sub_0000000141265670(pArg2));
    sub_00000001412D16D0(pArg2, sub_0000000141265670(&tLocal1));
    sub_00000001412CE540(&tLocal1);
}
