// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141628DD0;
struct Object_141628DD0_1;
struct Object_141628DD0_1
{
    void* _unk0x00[2];
};
struct Object_141628DD0
{
    char _unk0x00[0x8];
};

void sub_0000000141597760(void*);   // 0x0000000141597760
void* sub_00000001415B39A0(void*, void*);   // 0x00000001415B39A0
void* sub_00000001415B3BB0(void*, void*);   // 0x00000001415B3BB0
bool sub_0000000141628840(unsigned char, void*, void*);   // 0x0000000141628840
void* sub_0000000141629EA0(void*);   // 0x0000000141629EA0

// 0x0000000141628DD0
void sub_0000000141628DD0(Object_141628DD0* pArg1, Object_141628DD0* pArg2, unsigned char nArg3)
{
    Object_141628DD0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_141628DD0* pLocal2 = pLocal1;
        Object_141628DD0_1 tLocal3;
        sub_00000001415B39A0(&tLocal3, sub_0000000141629EA0(pLocal1));
        while (pLocal2 != pArg1 && sub_0000000141628840(nArg3, &tLocal3, (char*)pLocal2 - 8))
        {
            sub_00000001415B3BB0(pLocal2, sub_0000000141629EA0((char*)pLocal2 - 8));
            --pLocal2;
        }
        sub_00000001415B3BB0(pLocal2, sub_0000000141629EA0(&tLocal3));
        sub_0000000141597760(&tLocal3);
    }
}
