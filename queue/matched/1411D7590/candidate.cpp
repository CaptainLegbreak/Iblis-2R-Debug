// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D7590;
struct Object_1411D7590_1;
struct Object_1411D7590_1
{
    void* _unk0x00[3];
};
struct Object_1411D7590
{
    char _unk0x00[0x110];
};

void sub_00000001411C6590(void*, void*);   // 0x00000001411C6590
void* sub_00000001411D0F00(void*);   // 0x00000001411D0F00
void* sub_0000000141265510(void*);   // 0x0000000141265510
void* sub_00000001412A3FB0(void*, void*, void*);   // 0x00000001412A3FB0
void sub_00000001412C4CB0(void*);   // 0x00000001412C4CB0
void* sub_00000001413BBE50(void*);   // 0x00000001413BBE50

// 0x00000001411D7590
void* sub_00000001411D7590(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D7590* pLocal1 = (Object_1411D7590*)sub_00000001411D0F00(&pArg1);
    Object_1411D7590* pLocal2 = (Object_1411D7590*)sub_00000001411D0F00(&pArg2);
    Object_1411D7590_1 tLocal3;
    sub_00000001412A3FB0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C6590(&tLocal3, sub_0000000141265510(pLocal1));
    }
    void* pLocal4 = sub_00000001413BBE50(&tLocal3);
    sub_00000001412C4CB0(&tLocal3);
    return pLocal4;
}
