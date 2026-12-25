// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417320D0;
struct Object_1417320D0_1;
struct Object_1417320D0_1
{
    void* _unk0x00[3];
};
struct Object_1417320D0
{
    char _unk0x00[0x80];
};

void* sub_00000001406DD8B0(void*);   // 0x00000001406DD8B0
void sub_000000014172AD70(void*, void*);   // 0x000000014172AD70
void* sub_0000000141731360(void*);   // 0x0000000141731360
void* sub_0000000141778E40(void*, void*, void*);   // 0x0000000141778E40
void sub_000000014177F700(void*);   // 0x000000014177F700
void* sub_000000014178BD10(void*);   // 0x000000014178BD10

// 0x00000001417320D0
void* sub_00000001417320D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1417320D0* pLocal1 = (Object_1417320D0*)sub_0000000141731360(&pArg1);
    Object_1417320D0* pLocal2 = (Object_1417320D0*)sub_0000000141731360(&pArg2);
    Object_1417320D0_1 tLocal3;
    sub_0000000141778E40(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_000000014172AD70(&tLocal3, sub_00000001406DD8B0(pLocal1));
    }
    void* pLocal4 = sub_000000014178BD10(&tLocal3);
    sub_000000014177F700(&tLocal3);
    return pLocal4;
}
