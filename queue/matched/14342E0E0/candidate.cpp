// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342E0E0;
struct Object_14342E0E0_1;
struct Object_14342E0E0_1
{
    void* _unk0x00[8];
};
struct Object_14342E0E0
{
    char _unk0x00[0x2];
};

void* sub_00000001433DE190(void*);   // 0x00000001433DE190
void* sub_0000000143401200(void*, void*, void*);   // 0x0000000143401200
void sub_0000000143401290(void*);   // 0x0000000143401290
char sub_000000014342C180(void*, int, void*);   // 0x000000014342C180
void* sub_000000014342E1C0(void*, void*, void*, void*, void*);   // 0x000000014342E1C0

// 0x000000014342E0E0
void sub_000000014342E0E0(void* pArg1, Object_14342E0E0* pArg2, Object_14342E0E0* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    if (nArg5 < 0 && pArg3)
        nArg5 = (int)(pArg3 - pArg2);
    sub_00000001433DE190(pArg4);
    Object_14342E0E0_1 tLocal1;
    sub_0000000143401200(&tLocal1, pArg1, pArg4);
    if (sub_000000014342C180(&tLocal1, nArg5, pArg6))
        sub_000000014342E1C0(pArg1, pArg2, pArg3, &tLocal1, pArg6);
    sub_0000000143401290(&tLocal1);
}
