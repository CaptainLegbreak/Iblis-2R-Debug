// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F368D0;
struct Object_142F368D0_1;
struct Object_142F368D0_1
{
    char _unk0x00[0x38];
};
struct Object_142F368D0
{
    char _unk0x00[0x38];
};

bool sub_0000000142F33BB0(unsigned char, void*, void*);   // 0x0000000142F33BB0
void* sub_0000000142F38BC0(void*);   // 0x0000000142F38BC0
void* sub_0000000142F43A30(void*, void*);   // 0x0000000142F43A30
float sub_0000000142F43F70(void*);   // 0x0000000142F43F70
void* sub_0000000142F44060(void*, void*);   // 0x0000000142F44060

// 0x0000000142F368D0
void sub_0000000142F368D0(Object_142F368D0* pArg1, Object_142F368D0* pArg2, unsigned char nArg3)
{
    Object_142F368D0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_142F368D0* pLocal2 = pLocal1;
        Object_142F368D0_1 tLocal3;
        sub_0000000142F43A30(&tLocal3, sub_0000000142F38BC0(pLocal1));
        while (pLocal2 != pArg1 && sub_0000000142F33BB0(nArg3, &tLocal3, (char*)pLocal2 - 56))
        {
            sub_0000000142F44060(pLocal2, sub_0000000142F38BC0((char*)pLocal2 - 56));
            --pLocal2;
        }
        sub_0000000142F44060(pLocal2, sub_0000000142F38BC0(&tLocal3));
        sub_0000000142F43F70(&tLocal3);
    }
}
