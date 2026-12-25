// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D77D0;
struct Object_1411D77D0_1;
struct Object_1411D77D0_1
{
    void* _unk0x00[3];
};
struct Object_1411D77D0
{
    char _unk0x00[0x68];
};

void* sub_00000001406721A0(void*);   // 0x00000001406721A0
void sub_00000001411C66B0(void*, void*);   // 0x00000001411C66B0
void* sub_00000001411D0F60(void*);   // 0x00000001411D0F60
void* sub_00000001412A4050(void*, void*, void*);   // 0x00000001412A4050
void sub_00000001412C4D30(void*);   // 0x00000001412C4D30
void* sub_00000001413BBEB0(void*);   // 0x00000001413BBEB0

// 0x00000001411D77D0
void* sub_00000001411D77D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D77D0* pLocal1 = (Object_1411D77D0*)sub_00000001411D0F60(&pArg1);
    Object_1411D77D0* pLocal2 = (Object_1411D77D0*)sub_00000001411D0F60(&pArg2);
    Object_1411D77D0_1 tLocal3;
    sub_00000001412A4050(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C66B0(&tLocal3, sub_00000001406721A0(pLocal1));
    }
    void* pLocal4 = sub_00000001413BBEB0(&tLocal3);
    sub_00000001412C4D30(&tLocal3);
    return pLocal4;
}
