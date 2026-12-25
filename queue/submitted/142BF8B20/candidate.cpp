// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF8B20;
struct Object_142BF8B20_1;
struct Object_142BF8B20_1
{
    void* _unk0x00[3];
};
struct Object_142BF8B20
{
    char _unk0x00[0x1E8];
};

void* sub_0000000141265840(void*);   // 0x0000000141265840
void sub_0000000142BECFA0(void*, void*);   // 0x0000000142BECFA0
void* sub_0000000142BF3C20(void*);   // 0x0000000142BF3C20
void* sub_0000000142C80040(void*, void*, void*);   // 0x0000000142C80040
void sub_0000000142C9B130(void*);   // 0x0000000142C9B130
void* sub_0000000142CD0A00(void*);   // 0x0000000142CD0A00

// 0x0000000142BF8B20
void* sub_0000000142BF8B20(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF8B20* pLocal1 = (Object_142BF8B20*)sub_0000000142BF3C20(&pArg1);
    Object_142BF8B20* pLocal2 = (Object_142BF8B20*)sub_0000000142BF3C20(&pArg2);
    Object_142BF8B20_1 tLocal3;
    sub_0000000142C80040(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BECFA0(&tLocal3, sub_0000000141265840(pLocal1));
    }
    void* pLocal4 = sub_0000000142CD0A00(&tLocal3);
    sub_0000000142C9B130(&tLocal3);
    return pLocal4;
}
