// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409496B0;
struct Object_1409496B0
{
    void* _unk0x00[3];
};

void* sub_0000000140945290(void*, void*);   // 0x0000000140945290
void sub_0000000140947A70(void*);   // 0x0000000140947A70
void sub_000000014095DE00(void*, void*);   // 0x000000014095DE00

// 0x00000001409496B0
void* sub_00000001409496B0(void* pArg1, void* pArg2)
{
    Object_1409496B0 tLocal1;
    void* pLocal2 = sub_0000000140945290(&tLocal1, pArg2);
    sub_000000014095DE00(pLocal2, pArg1);
    sub_0000000140947A70(&tLocal1);
    return pArg1;
}
