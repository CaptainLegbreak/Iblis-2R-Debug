// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D8910;
struct Object_1411D8910_1;
struct Object_1411D8910_1
{
    void* _unk0x00[3];
};
struct Object_1411D8910
{
    char _unk0x00[0x2F0];
};

void sub_00000001411C7160(void*, void*);   // 0x00000001411C7160
void* sub_00000001411D1220(void*);   // 0x00000001411D1220
void* sub_0000000141265FA0(void*);   // 0x0000000141265FA0
void* sub_00000001412A4640(void*, void*, void*);   // 0x00000001412A4640
void sub_00000001412C51F0(void*);   // 0x00000001412C51F0
void* sub_00000001413BC240(void*);   // 0x00000001413BC240

// 0x00000001411D8910
void* sub_00000001411D8910(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D8910* pLocal1 = (Object_1411D8910*)sub_00000001411D1220(&pArg1);
    Object_1411D8910* pLocal2 = (Object_1411D8910*)sub_00000001411D1220(&pArg2);
    Object_1411D8910_1 tLocal3;
    sub_00000001412A4640(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C7160(&tLocal3, sub_0000000141265FA0(pLocal1));
    }
    void* pLocal4 = sub_00000001413BC240(&tLocal3);
    sub_00000001412C51F0(&tLocal3);
    return pLocal4;
}
