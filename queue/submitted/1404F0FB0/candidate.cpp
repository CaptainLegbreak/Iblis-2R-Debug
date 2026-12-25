// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F06F0_Arg3;
struct Object_1404F0FB0;
struct Object_1404F0FB0_1;
struct Object_1404F0FB0_2;
struct Object_1404F06F0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1404F0FB0_2
{
    void* _unk0x00[2];
};
struct Object_1404F0FB0_1
{
    void* _unk0x00[2];
};
struct Object_1404F0FB0
{
    void* _unk0x00[2];
};

void* sub_00000001404ED010(void*, void*);   // 0x00000001404ED010
void* sub_00000001404EF190(void**, void*);   // 0x00000001404EF190
void* sub_00000001404F06F0(void*, void*, Object_1404F06F0_Arg3);   // 0x00000001404F06F0
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x00000001404F0FB0
void* sub_00000001404F0FB0(void* pArg1)
{
    Object_1404F0FB0 tLocal1;
    Object_1404F0FB0* pLocal2 = &tLocal1;
    Object_1404F0FB0_1 tLocal3;
    Object_1404F0FB0_2 tLocal4;
    return sub_00000001404F06F0(pArg1, &tLocal3, *(Object_1404F06F0_Arg3*)sub_00000001404ED010(pLocal2, sub_00000001404EF190((void**)pArg1, &tLocal4)));
}
