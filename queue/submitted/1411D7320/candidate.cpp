// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D7320;
struct Object_1411D7320_1;
struct Object_1411D7320_1
{
    void* _unk0x00[3];
};
struct Object_1411D7320
{
    char _unk0x00[0x20];
};

void sub_00000001411C63E0(void*, void*);   // 0x00000001411C63E0
void* sub_00000001411D0EA0(void*);   // 0x00000001411D0EA0
void* sub_0000000141265490(void*);   // 0x0000000141265490
void* sub_00000001412A3EC0(void*, void*, void*);   // 0x00000001412A3EC0
void sub_00000001412C4BF0(void*);   // 0x00000001412C4BF0
void* sub_00000001413BBDC0(void*);   // 0x00000001413BBDC0

// 0x00000001411D7320
void* sub_00000001411D7320(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D7320* pLocal1 = (Object_1411D7320*)sub_00000001411D0EA0(&pArg1);
    Object_1411D7320* pLocal2 = (Object_1411D7320*)sub_00000001411D0EA0(&pArg2);
    Object_1411D7320_1 tLocal3;
    sub_00000001412A3EC0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C63E0(&tLocal3, sub_0000000141265490(pLocal1));
    }
    void* pLocal4 = sub_00000001413BBDC0(&tLocal3);
    sub_00000001412C4BF0(&tLocal3);
    return pLocal4;
}
