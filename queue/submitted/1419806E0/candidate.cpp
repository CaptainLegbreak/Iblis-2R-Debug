// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419806E0;
struct Object_1419806E0
{
    char _unk0x00[0x260];
};

void sub_00000001415A0810(void*);   // 0x00000001415A0810
void* sub_00000001419800E0(void*);   // 0x00000001419800E0
void* sub_00000001419811E0(void*, void*);   // 0x00000001419811E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141982120(void*, void*);   // 0x0000000141982120

// 0x00000001419806E0
void sub_00000001419806E0(void* pArg1, void* pArg2)
{
    Object_1419806E0 tLocal1;
    sub_00000001419811E0(&tLocal1, sub_00000001419800E0(pArg1));
    sub_0000000141982120(pArg1, sub_00000001419800E0(pArg2));
    sub_0000000141982120(pArg2, sub_00000001419800E0(&tLocal1));
    sub_00000001415A0810(&tLocal1);
}
