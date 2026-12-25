// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141732AD0;
struct Object_141732AD0_1;
struct Object_141732AD0_1
{
    void* _unk0x00[3];
};
struct Object_141732AD0
{
    char _unk0x00[0x84];
};

void sub_000000014172B310(void*, void*);   // 0x000000014172B310
void* sub_0000000141731500(void*);   // 0x0000000141731500
void* sub_000000014176B540(void*);   // 0x000000014176B540
void* sub_0000000141779160(void*, void*, void*);   // 0x0000000141779160
void sub_000000014177F980(void*);   // 0x000000014177F980
void* sub_000000014178BEF0(void*);   // 0x000000014178BEF0

// 0x0000000141732AD0
void* sub_0000000141732AD0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_141732AD0* pLocal1 = (Object_141732AD0*)sub_0000000141731500(&pArg1);
    Object_141732AD0* pLocal2 = (Object_141732AD0*)sub_0000000141731500(&pArg2);
    Object_141732AD0_1 tLocal3;
    sub_0000000141779160(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_000000014172B310(&tLocal3, sub_000000014176B540(pLocal1));
    }
    void* pLocal4 = sub_000000014178BEF0(&tLocal3);
    sub_000000014177F980(&tLocal3);
    return pLocal4;
}
