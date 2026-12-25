// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D8080;
struct Object_1411D8080_1;
struct Object_1411D8080_1
{
    void* _unk0x00[3];
};
struct Object_1411D8080
{
    char _unk0x00[0x58];
};

void sub_00000001411C6C50(void*, void*);   // 0x00000001411C6C50
void* sub_00000001411D10C0(void*);   // 0x00000001411D10C0
void* sub_00000001412657A0(void*);   // 0x00000001412657A0
void* sub_00000001412A4370(void*, void*, void*);   // 0x00000001412A4370
void sub_00000001412C4FB0(void*);   // 0x00000001412C4FB0
void* sub_00000001413BC090(void*);   // 0x00000001413BC090

// 0x00000001411D8080
void* sub_00000001411D8080(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D8080* pLocal1 = (Object_1411D8080*)sub_00000001411D10C0(&pArg1);
    Object_1411D8080* pLocal2 = (Object_1411D8080*)sub_00000001411D10C0(&pArg2);
    Object_1411D8080_1 tLocal3;
    sub_00000001412A4370(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C6C50(&tLocal3, sub_00000001412657A0(pLocal1));
    }
    void* pLocal4 = sub_00000001413BC090(&tLocal3);
    sub_00000001412C4FB0(&tLocal3);
    return pLocal4;
}
