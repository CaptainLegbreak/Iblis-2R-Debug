// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D8500;
struct Object_1411D8500_1;
struct Object_1411D8500_1
{
    void* _unk0x00[3];
};
struct Object_1411D8500
{
    char _unk0x00[0x1528];
};

void* sub_0000000141018B60(void*);   // 0x0000000141018B60
void sub_00000001411C6E90(void*, void*);   // 0x00000001411C6E90
void* sub_00000001411D1180(void*);   // 0x00000001411D1180
void* sub_00000001412A44B0(void*, void*, void*);   // 0x00000001412A44B0
void sub_00000001412C50B0(void*);   // 0x00000001412C50B0
void* sub_00000001413BC150(void*);   // 0x00000001413BC150

// 0x00000001411D8500
void* sub_00000001411D8500(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D8500* pLocal1 = (Object_1411D8500*)sub_00000001411D1180(&pArg1);
    Object_1411D8500* pLocal2 = (Object_1411D8500*)sub_00000001411D1180(&pArg2);
    Object_1411D8500_1 tLocal3;
    sub_00000001412A44B0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C6E90(&tLocal3, sub_0000000141018B60(pLocal1));
    }
    void* pLocal4 = sub_00000001413BC150(&tLocal3);
    sub_00000001412C50B0(&tLocal3);
    return pLocal4;
}
