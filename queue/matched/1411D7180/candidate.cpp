// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D7180;
struct Object_1411D7180_1;
struct Object_1411D7180_1
{
    void* _unk0x00[3];
};
struct Object_1411D7180
{
    char _unk0x00[0x4];
};

void sub_00000001411C62C0(void*, void*);   // 0x00000001411C62C0
void* sub_00000001411D0E60(void*);   // 0x00000001411D0E60
void* sub_0000000141265450(void*);   // 0x0000000141265450
void* sub_00000001412A3E20(void*, void*, void*);   // 0x00000001412A3E20
void sub_00000001412C4B70(void*);   // 0x00000001412C4B70
void* sub_00000001413BBD60(void*);   // 0x00000001413BBD60

// 0x00000001411D7180
void* sub_00000001411D7180(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D7180* pLocal1 = (Object_1411D7180*)sub_00000001411D0E60(&pArg1);
    Object_1411D7180* pLocal2 = (Object_1411D7180*)sub_00000001411D0E60(&pArg2);
    Object_1411D7180_1 tLocal3;
    sub_00000001412A3E20(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C62C0(&tLocal3, sub_0000000141265450(pLocal1));
    }
    void* pLocal4 = sub_00000001413BBD60(&tLocal3);
    sub_00000001412C4B70(&tLocal3);
    return pLocal4;
}
