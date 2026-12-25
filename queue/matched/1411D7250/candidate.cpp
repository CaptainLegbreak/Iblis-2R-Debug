// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D7250;
struct Object_1411D7250_1;
struct Object_1411D7250_1
{
    void* _unk0x00[3];
};
struct Object_1411D7250
{
    char _unk0x00[0x60];
};

void sub_00000001411C6350(void*, void*);   // 0x00000001411C6350
void* sub_00000001411D0E80(void*);   // 0x00000001411D0E80
void* sub_0000000141265470(void*);   // 0x0000000141265470
void* sub_00000001412A3E70(void*, void*, void*);   // 0x00000001412A3E70
void sub_00000001412C4BB0(void*);   // 0x00000001412C4BB0
void* sub_00000001413BBD90(void*);   // 0x00000001413BBD90

// 0x00000001411D7250
void* sub_00000001411D7250(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D7250* pLocal1 = (Object_1411D7250*)sub_00000001411D0E80(&pArg1);
    Object_1411D7250* pLocal2 = (Object_1411D7250*)sub_00000001411D0E80(&pArg2);
    Object_1411D7250_1 tLocal3;
    sub_00000001412A3E70(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C6350(&tLocal3, sub_0000000141265470(pLocal1));
    }
    void* pLocal4 = sub_00000001413BBD90(&tLocal3);
    sub_00000001412C4BB0(&tLocal3);
    return pLocal4;
}
