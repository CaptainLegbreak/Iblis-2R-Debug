// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC30A0;
struct Object_142FC30A0_1;
struct Object_142FC30A0_1
{
    char _unk0x00[0x8];
};
struct Object_142FC30A0
{
    char _unk0x00[0x158];
    unsigned char n158;                     // 0x158
};

bool sub_0000000141119F20(void*);   // 0x0000000141119F20
void* sub_00000001412AEBD0(void*, void*);   // 0x00000001412AEBD0
void sub_00000001412C7770(void*);   // 0x00000001412C7770
void* sub_0000000141384750(void*);   // 0x0000000141384750
void* sub_0000000142B56E70(void*);   // 0x0000000142B56E70
void* sub_0000000142B58120(void*);   // 0x0000000142B58120

// 0x0000000142FC30A0
unsigned char sub_0000000142FC30A0(Object_142FC30A0* pArg1)
{
    void* pLocal1 = &pArg1->n158;
    Object_142FC30A0_1* pLocal2 = (Object_142FC30A0_1*)sub_0000000142B56E70(pLocal1);
    for (Object_142FC30A0_1* pLocal3 = (Object_142FC30A0_1*)sub_0000000142B58120(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4;
        sub_00000001412AEBD0(&pLocal4, pLocal2);
        if (sub_0000000141119F20(sub_0000000141384750(&pLocal4)))
        {
            unsigned char nLocal5 = 0;
            sub_00000001412C7770(&pLocal4);
            return nLocal5;
        }
        sub_00000001412C7770(&pLocal4);
    }
    return 1;
}
