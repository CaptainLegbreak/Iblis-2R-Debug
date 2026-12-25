// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141980110;
struct Object_1419811E0;
struct Object_1419811E0_1;
struct Object_141980110
{
    char _unk0x00[0x258];
};
struct Object_1419811E0
{
    char _unk0x00[0x260];
};

void sub_00000001415A0810(void*);   // 0x00000001415A0810
void* sub_000000014197FD30(void*, void*, void*, void*, unsigned char);   // 0x000000014197FD30
void* sub_00000001419800E0(void*);   // 0x00000001419800E0
void* sub_00000001419811E0(Object_1419811E0*, Object_1419811E0_1*);   // 0x00000001419811E0
void* sub_0000000141982120(void*, void*);   // 0x0000000141982120

// 0x0000000141980110
void sub_0000000141980110(Object_141980110* pArg1, Object_141980110* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_1419811E0 tLocal1;
        sub_00000001419811E0(&tLocal1, (Object_1419811E0_1*)sub_00000001419800E0(pArg2));
        sub_0000000141982120(pArg2, sub_00000001419800E0(pArg1));
        sub_000000014197FD30(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001419800E0(&tLocal1), nArg3);
        sub_00000001415A0810(&tLocal1);
    }
}
