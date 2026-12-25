// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144C4D0;
struct Object_14144C4D0_1;
struct Object_14144C4D0_1
{
    void* _unk0x00[3];
};
struct Object_14144C4D0
{
    char _unk0x00[0x1A0];
};

void* sub_0000000141018A80(void*);   // 0x0000000141018A80
void sub_000000014144BF40(void*, void*);   // 0x000000014144BF40
void* sub_000000014144C3E0(void*);   // 0x000000014144C3E0
void* sub_000000014144DB80(void*, void*, void*);   // 0x000000014144DB80
void sub_000000014144E370(void*);   // 0x000000014144E370
void* sub_000000014144F540(void*);   // 0x000000014144F540

// 0x000000014144C4D0
void* sub_000000014144C4D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14144C4D0* pLocal1 = (Object_14144C4D0*)sub_000000014144C3E0(&pArg1);
    Object_14144C4D0* pLocal2 = (Object_14144C4D0*)sub_000000014144C3E0(&pArg2);
    Object_14144C4D0_1 tLocal3;
    sub_000000014144DB80(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_000000014144BF40(&tLocal3, sub_0000000141018A80(pLocal1));
    }
    void* pLocal4 = sub_000000014144F540(&tLocal3);
    sub_000000014144E370(&tLocal3);
    return pLocal4;
}
