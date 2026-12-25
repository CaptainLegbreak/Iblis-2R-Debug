// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B15DB0_1;
struct Object_142E893E0;
struct Object_142E893E0_1;
struct Object_142E893E0_1
{
    char _unk0x00[0x270];
};
struct Object_142E893E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
};

void* sub_0000000142B158D0(void*);   // 0x0000000142B158D0
void* sub_0000000142B15DB0(Object_142B15DB0_1*);   // 0x0000000142B15DB0
bool sub_0000000142EB4DA0(void*);   // 0x0000000142EB4DA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E893E0
void sub_0000000142E893E0(Object_142E893E0* pArg1)
{
    sub_0000000142EB4DA0(&pArg1->n08);
    Object_142B15DB0_1* pLocal1 = (Object_142B15DB0_1*)(&pArg1->n278);
    Object_142E893E0_1* pLocal2 = (Object_142E893E0_1*)sub_0000000142B158D0(pLocal1);
    for (Object_142E893E0_1* pLocal3 = (Object_142E893E0_1*)sub_0000000142B15DB0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142E893E0_1* pLocal4 = pLocal2;
        sub_0000000142EB4DA0(pLocal4);
    }
}
