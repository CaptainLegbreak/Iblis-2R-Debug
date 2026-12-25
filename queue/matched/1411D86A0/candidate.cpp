// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D86A0;
struct Object_1411D86A0_1;
struct Object_1411D86A0_1
{
    void* _unk0x00[3];
};
struct Object_1411D86A0
{
    char _unk0x00[0x468];
};

void sub_00000001411C6FB0(void*, void*);   // 0x00000001411C6FB0
void* sub_00000001411D11C0(void*);   // 0x00000001411D11C0
void* sub_0000000141265F80(void*);   // 0x0000000141265F80
void* sub_00000001412A4550(void*, void*, void*);   // 0x00000001412A4550
void sub_00000001412C5130(void*);   // 0x00000001412C5130
void* sub_00000001413BC1B0(void*);   // 0x00000001413BC1B0

// 0x00000001411D86A0
void* sub_00000001411D86A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D86A0* pLocal1 = (Object_1411D86A0*)sub_00000001411D11C0(&pArg1);
    Object_1411D86A0* pLocal2 = (Object_1411D86A0*)sub_00000001411D11C0(&pArg2);
    Object_1411D86A0_1 tLocal3;
    sub_00000001412A4550(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C6FB0(&tLocal3, sub_0000000141265F80(pLocal1));
    }
    void* pLocal4 = sub_00000001413BC1B0(&tLocal3);
    sub_00000001412C5130(&tLocal3);
    return pLocal4;
}
