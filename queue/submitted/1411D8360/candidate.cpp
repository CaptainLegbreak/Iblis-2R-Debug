// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D8360;
struct Object_1411D8360_1;
struct Object_1411D8360_1
{
    void* _unk0x00[3];
};
struct Object_1411D8360
{
    char _unk0x00[0x2];
};

void sub_00000001411C6D70(void*, void*);   // 0x00000001411C6D70
void* sub_00000001411D1140(void*);   // 0x00000001411D1140
void* sub_0000000141265860(void*);   // 0x0000000141265860
void* sub_00000001412A4410(void*, void*, void*);   // 0x00000001412A4410
void sub_00000001412C5030(void*);   // 0x00000001412C5030
void* sub_00000001413BC0F0(void*);   // 0x00000001413BC0F0

// 0x00000001411D8360
void* sub_00000001411D8360(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D8360* pLocal1 = (Object_1411D8360*)sub_00000001411D1140(&pArg1);
    Object_1411D8360* pLocal2 = (Object_1411D8360*)sub_00000001411D1140(&pArg2);
    Object_1411D8360_1 tLocal3;
    sub_00000001412A4410(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C6D70(&tLocal3, sub_0000000141265860(pLocal1));
    }
    void* pLocal4 = sub_00000001413BC0F0(&tLocal3);
    sub_00000001412C5030(&tLocal3);
    return pLocal4;
}
