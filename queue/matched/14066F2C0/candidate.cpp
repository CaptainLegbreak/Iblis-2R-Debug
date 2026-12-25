// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14066F2C0;
struct Object_14066F2C0_1;
struct Object_14066F2C0_1
{
    void* _unk0x00[4];
};
struct Object_14066F2C0
{
    void* _unk0x00[3];
};

void* sub_0000000140672D40(void*);   // 0x0000000140672D40
bool sub_000000014067A260(void*, void*);   // 0x000000014067A260
void* sub_000000014068A2A0(void*);   // 0x000000014068A2A0
// iblis: differs its verified types are not declared in this unit
void* sub_000000014068C710(void*, void*);   // 0x000000014068C710

// 0x000000014066F2C0
void* sub_000000014066F2C0(void* pArg1)
{
    Object_14066F2C0 tLocal1;
    void* pLocal2 = sub_000000014068C710(pArg1, &tLocal1);
    Object_14066F2C0_1 tLocal3;
    void* pLocal4 = sub_0000000140672D40(&tLocal3);
    return sub_000000014067A260(pLocal2, pLocal4) ? sub_000000014068A2A0(pArg1) : nullptr;
}
