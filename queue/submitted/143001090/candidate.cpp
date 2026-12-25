// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143001090;
struct Object_143001090_1;
struct Object_143002020_1;
struct Object_143001090
{
    char _unk0x00[0x84];
};
struct Object_143001090_1
{
    char _unk0x00[0x1C];
    Object_143001090 t1C;                   // 0x1C
};
struct Object_143002020_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void sub_0000000143002020(Object_143002020_1*, void*);   // 0x0000000143002020
void sub_00000001430033D0(void*);   // 0x00000001430033D0
void* sub_0000000143003A90(void*, void*);   // 0x0000000143003A90
void* sub_0000000143003F60(void*, void*);   // 0x0000000143003F60
bool sub_0000000143005560(void*);   // 0x0000000143005560

// 0x0000000143001090
void sub_0000000143001090(Object_143002020_1* pArg1)
{
    void* pLocal1;
    sub_00000001430033D0(*(void**)sub_0000000143003A90(&pLocal1, pArg1));
    while (!sub_0000000143005560(&pArg1->n30))
    {
        void* pLocal2 = &pArg1->n30;
        Object_143001090 tLocal3;
        tLocal3 = ((Object_143001090_1*)sub_0000000143003F60(pLocal2, nullptr))->t1C;
        sub_0000000143002020(pArg1, &tLocal3);
    }
}
