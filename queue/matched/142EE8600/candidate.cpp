// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE8600;
struct Object_142EE8600_1;
struct Object_142EE8600_2;
struct Object_142EEAFF0;
struct Object_142EE8600_2
{
    char _unk0x00[0x10];
};
struct Object_142EE8600_1
{
    char _unk0x00[0x10];
};
struct Object_142EE8600
{
    char _unk0x00;
};

int sub_0000000142EEAFF0(void*, Object_142EEAFF0*);   // 0x0000000142EEAFF0
void* sub_0000000142EED690(void*, void*);   // 0x0000000142EED690

// 0x0000000142EE8600
bool sub_0000000142EE8600(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142EE8600 tLocal1 = {};
    Object_142EE8600_1 tLocal2;
    Object_142EE8600_2 tLocal3;
    return (unsigned int)sub_0000000142EEAFF0(&tLocal1, (Object_142EEAFF0*)sub_0000000142EED690(pArg2, &tLocal3)) < sub_0000000142EEAFF0(&tLocal1, (Object_142EEAFF0*)sub_0000000142EED690(pArg3, &tLocal2));
}
