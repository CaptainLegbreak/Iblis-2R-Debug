// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141274FA0;
struct Object_141274FA0
{
    char _unk0x00[0x60];
};

void* sub_0000000141265460(void*);   // 0x0000000141265460
void* sub_00000001412BED30(void*, void*);   // 0x00000001412BED30
float sub_00000001412CDFA0(void*);   // 0x00000001412CDFA0
void* sub_00000001412D0B40(void*, void*);   // 0x00000001412D0B40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141274FA0
void sub_0000000141274FA0(void* pArg1, void* pArg2)
{
    Object_141274FA0 tLocal1;
    sub_00000001412BED30(&tLocal1, sub_0000000141265460(pArg1));
    sub_00000001412D0B40(pArg1, sub_0000000141265460(pArg2));
    sub_00000001412D0B40(pArg2, sub_0000000141265460(&tLocal1));
    sub_00000001412CDFA0(&tLocal1);
}
