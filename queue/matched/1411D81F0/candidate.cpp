// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D81F0;
struct Object_1411D81F0_1;
struct Object_1411D81F0_1
{
    void* _unk0x00[3];
};
struct Object_1411D81F0
{
    char _unk0x00[0x140];
};

void sub_00000001411C6CE0(void*, void*);   // 0x00000001411C6CE0
void* sub_00000001411D1100(void*);   // 0x00000001411D1100
void* sub_00000001412657E0(void*);   // 0x00000001412657E0
void* sub_00000001412A43C0(void*, void*, void*);   // 0x00000001412A43C0
void sub_00000001412C4FF0(void*);   // 0x00000001412C4FF0
void* sub_00000001413BC0C0(void*);   // 0x00000001413BC0C0

// 0x00000001411D81F0
void* sub_00000001411D81F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D81F0* pLocal1 = (Object_1411D81F0*)sub_00000001411D1100(&pArg1);
    Object_1411D81F0* pLocal2 = (Object_1411D81F0*)sub_00000001411D1100(&pArg2);
    Object_1411D81F0_1 tLocal3;
    sub_00000001412A43C0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C6CE0(&tLocal3, sub_00000001412657E0(pLocal1));
    }
    void* pLocal4 = sub_00000001413BC0C0(&tLocal3);
    sub_00000001412C4FF0(&tLocal3);
    return pLocal4;
}
