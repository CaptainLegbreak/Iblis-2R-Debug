// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D7E10;
struct Object_1411D7E10_1;
struct Object_1411D7E10_1
{
    void* _unk0x00[3];
};
struct Object_1411D7E10
{
    char _unk0x00[0x4D8];
};

void sub_00000001411C6AA0(void*, void*);   // 0x00000001411C6AA0
void* sub_00000001411D1060(void*);   // 0x00000001411D1060
void* sub_0000000141265750(void*);   // 0x0000000141265750
void* sub_00000001412A4280(void*, void*, void*);   // 0x00000001412A4280
void sub_00000001412C4EF0(void*);   // 0x00000001412C4EF0
void* sub_00000001413BC000(void*);   // 0x00000001413BC000

// 0x00000001411D7E10
void* sub_00000001411D7E10(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D7E10* pLocal1 = (Object_1411D7E10*)sub_00000001411D1060(&pArg1);
    Object_1411D7E10* pLocal2 = (Object_1411D7E10*)sub_00000001411D1060(&pArg2);
    Object_1411D7E10_1 tLocal3;
    sub_00000001412A4280(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C6AA0(&tLocal3, sub_0000000141265750(pLocal1));
    }
    void* pLocal4 = sub_00000001413BC000(&tLocal3);
    sub_00000001412C4EF0(&tLocal3);
    return pLocal4;
}
