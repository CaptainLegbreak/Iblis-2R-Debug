// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14047A010;
struct Object_14047A010_1;
struct Object_14047A010_1
{
    char _unk0x00[0x10];
};
struct Object_14047A010
{
    void* _unk0x00[2];
};

void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
void* sub_00000001403542D0(void*, void*);   // 0x00000001403542D0
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
bool sub_0000000140471590(void*, void*);   // 0x0000000140471590
// iblis: differs its result is read at the size this caller uses

// 0x000000014047A010
bool sub_000000014047A010(void* pArg1, void* pArg2)
{
    Object_14047A010 tLocal1;
    Object_14047A010* pLocal2 = &tLocal1;
    Object_14047A010_1 tLocal3;
    sub_00000001403542D0(&tLocal3, sub_0000000140350EC0(pLocal2, pArg2));
    bool bLocal4 = sub_0000000140471590(pArg1, &tLocal3);
    sub_0000000140355DA0(&tLocal3);
    return bLocal4;
}
