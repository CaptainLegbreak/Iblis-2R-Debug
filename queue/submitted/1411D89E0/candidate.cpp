// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D89E0;
struct Object_1411D89E0_1;
struct Object_1411D89E0_1
{
    void* _unk0x00[3];
};
struct Object_1411D89E0
{
    char _unk0x00[0x6A0];
};

void* sub_000000014105C470(void*);   // 0x000000014105C470
void sub_00000001411C71F0(void*, void*);   // 0x00000001411C71F0
void* sub_00000001411D1240(void*);   // 0x00000001411D1240
void* sub_00000001412A4690(void*, void*, void*);   // 0x00000001412A4690
void sub_00000001412C5230(void*);   // 0x00000001412C5230
void* sub_00000001413BC270(void*);   // 0x00000001413BC270

// 0x00000001411D89E0
void* sub_00000001411D89E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D89E0* pLocal1 = (Object_1411D89E0*)sub_00000001411D1240(&pArg1);
    Object_1411D89E0* pLocal2 = (Object_1411D89E0*)sub_00000001411D1240(&pArg2);
    Object_1411D89E0_1 tLocal3;
    sub_00000001412A4690(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C71F0(&tLocal3, sub_000000014105C470(pLocal1));
    }
    void* pLocal4 = sub_00000001413BC270(&tLocal3);
    sub_00000001412C5230(&tLocal3);
    return pLocal4;
}
