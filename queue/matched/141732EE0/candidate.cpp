// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141732EE0;
struct Object_141732EE0_1;
struct Object_141732EE0_1
{
    void* _unk0x00[3];
};
struct Object_141732EE0
{
    char _unk0x00[0x290];
};

void* sub_0000000141265FC0(void*);   // 0x0000000141265FC0
void sub_000000014172B5E0(void*, void*);   // 0x000000014172B5E0
void* sub_00000001417315A0(void*);   // 0x00000001417315A0
void* sub_00000001417792F0(void*, void*, void*);   // 0x00000001417792F0
void sub_000000014177FAC0(void*);   // 0x000000014177FAC0
void* sub_000000014178BFE0(void*);   // 0x000000014178BFE0

// 0x0000000141732EE0
void* sub_0000000141732EE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_141732EE0* pLocal1 = (Object_141732EE0*)sub_00000001417315A0(&pArg1);
    Object_141732EE0* pLocal2 = (Object_141732EE0*)sub_00000001417315A0(&pArg2);
    Object_141732EE0_1 tLocal3;
    sub_00000001417792F0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_000000014172B5E0(&tLocal3, sub_0000000141265FC0(pLocal1));
    }
    void* pLocal4 = sub_000000014178BFE0(&tLocal3);
    sub_000000014177FAC0(&tLocal3);
    return pLocal4;
}
