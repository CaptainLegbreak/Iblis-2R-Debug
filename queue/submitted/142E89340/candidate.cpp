// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B14FA0;
struct Object_142B15DB0_1;
struct Object_142E89340;
struct Object_142E89340
{
    char _unk0x00[0x278];
    unsigned char n278;                     // 0x278
};
struct Object_142B14FA0
{
    char _unk0x00[0x270];
};

bool sub_000000014119CCF0(void*, void*);   // 0x000000014119CCF0
void* sub_0000000142B14FA0(Object_142B14FA0*);   // 0x0000000142B14FA0
void* sub_0000000142B158D0(void*);   // 0x0000000142B158D0
void* sub_0000000142B15DB0(Object_142B15DB0_1*);   // 0x0000000142B15DB0

// 0x0000000142E89340
void* sub_0000000142E89340(Object_142E89340* pArg1, void* pArg2)
{
    Object_142B15DB0_1* pLocal1 = (Object_142B15DB0_1*)(&pArg1->n278);
    Object_142B14FA0* pLocal2 = (Object_142B14FA0*)sub_0000000142B158D0(pLocal1);
    for (Object_142B14FA0* pLocal3 = (Object_142B14FA0*)sub_0000000142B15DB0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142B14FA0* pLocal4 = pLocal2;
        if (sub_000000014119CCF0(sub_0000000142B14FA0(pLocal4), pArg2))
            return pLocal4;
    }
    return nullptr;
}
