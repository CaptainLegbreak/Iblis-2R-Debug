// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D78A0;
struct Object_1411D78A0_1;
struct Object_1411D78A0_1
{
    void* _unk0x00[3];
};
struct Object_1411D78A0
{
    char _unk0x00[0x70];
};

void sub_00000001411C6740(void*, void*);   // 0x00000001411C6740
void* sub_00000001411D0F80(void*);   // 0x00000001411D0F80
void* sub_0000000141265570(void*);   // 0x0000000141265570
void* sub_00000001412A40A0(void*, void*, void*);   // 0x00000001412A40A0
void sub_00000001412C4D70(void*);   // 0x00000001412C4D70
void* sub_00000001413BBEE0(void*);   // 0x00000001413BBEE0

// 0x00000001411D78A0
void* sub_00000001411D78A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D78A0* pLocal1 = (Object_1411D78A0*)sub_00000001411D0F80(&pArg1);
    Object_1411D78A0* pLocal2 = (Object_1411D78A0*)sub_00000001411D0F80(&pArg2);
    Object_1411D78A0_1 tLocal3;
    sub_00000001412A40A0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C6740(&tLocal3, sub_0000000141265570(pLocal1));
    }
    void* pLocal4 = sub_00000001413BBEE0(&tLocal3);
    sub_00000001412C4D70(&tLocal3);
    return pLocal4;
}
