// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141488C80;
struct Object_141488C80_1;
struct Object_141488C80_1
{
    void* _unk0x00[3];
};
struct Object_141488C80
{
    char _unk0x00[0x6B0];
};

void* sub_00000001412654B0(void*);   // 0x00000001412654B0
void sub_00000001414883C0(void*, void*);   // 0x00000001414883C0
void* sub_0000000141488860(void*);   // 0x0000000141488860
void* sub_000000014148F580(void*, void*, void*);   // 0x000000014148F580
void sub_0000000141490430(void*);   // 0x0000000141490430
void* sub_00000001414923D0(void*);   // 0x00000001414923D0

// 0x0000000141488C80
void* sub_0000000141488C80(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_141488C80* pLocal1 = (Object_141488C80*)sub_0000000141488860(&pArg1);
    Object_141488C80* pLocal2 = (Object_141488C80*)sub_0000000141488860(&pArg2);
    Object_141488C80_1 tLocal3;
    sub_000000014148F580(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001414883C0(&tLocal3, sub_00000001412654B0(pLocal1));
    }
    void* pLocal4 = sub_00000001414923D0(&tLocal3);
    sub_0000000141490430(&tLocal3);
    return pLocal4;
}
