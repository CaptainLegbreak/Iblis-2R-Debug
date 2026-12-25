// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C6020;
struct Object_1417C6020_1;
struct Object_1417C6020_1
{
    void* _unk0x00[4];
};
struct Object_1417C6020
{
    char _unk0x00[0xB98];
};

void sub_00000001417C5010(void*, void*);   // 0x00000001417C5010
void* sub_00000001417C5E70(void*);   // 0x00000001417C5E70
void* sub_00000001417C9580(void*, void*, void*);   // 0x00000001417C9580
void sub_00000001417C9FE0(void*);   // 0x00000001417C9FE0
void* sub_00000001417CC1D0(void*);   // 0x00000001417CC1D0

// 0x00000001417C6020
void* sub_00000001417C6020(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1417C6020* pLocal1 = (Object_1417C6020*)sub_00000001417C5E70(&pArg1);
    Object_1417C6020* pLocal2 = (Object_1417C6020*)sub_00000001417C5E70(&pArg2);
    Object_1417C6020_1 tLocal3;
    sub_00000001417C9580(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001417C5010(&tLocal3, pLocal1);
    }
    pArg3 = sub_00000001417CC1D0(&tLocal3);
    sub_00000001417C9FE0(&tLocal3);
    return pArg3;
}
