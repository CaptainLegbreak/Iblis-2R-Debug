// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C6290;
struct Object_1417C6290_1;
struct Object_1417C6290_1
{
    void* _unk0x00[3];
};
struct Object_1417C6290
{
    char _unk0x00[0xB98];
};

void sub_00000001417C51C0(void*, void*);   // 0x00000001417C51C0
void* sub_00000001417C5E70(void*);   // 0x00000001417C5E70
void* sub_00000001417C8E20(void*);   // 0x00000001417C8E20
void* sub_00000001417C9580(void*, void*, void*);   // 0x00000001417C9580
void sub_00000001417C9FE0(void*);   // 0x00000001417C9FE0
void* sub_00000001417CC1D0(void*);   // 0x00000001417CC1D0

// 0x00000001417C6290
void* sub_00000001417C6290(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1417C6290* pLocal1 = (Object_1417C6290*)sub_00000001417C5E70(&pArg1);
    Object_1417C6290* pLocal2 = (Object_1417C6290*)sub_00000001417C5E70(&pArg2);
    Object_1417C6290_1 tLocal3;
    sub_00000001417C9580(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001417C51C0(&tLocal3, sub_00000001417C8E20(pLocal1));
    }
    void* pLocal4 = sub_00000001417CC1D0(&tLocal3);
    sub_00000001417C9FE0(&tLocal3);
    return pLocal4;
}
