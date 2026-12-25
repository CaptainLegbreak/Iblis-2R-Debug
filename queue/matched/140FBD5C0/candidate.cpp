// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_14069E350;
struct Object_140FBD5C0;
struct Object_140FBD5C0_1;
struct Object_140FBD5C0_2;
struct Object_140FBD5C0_3;
struct Object_140FBD5C0_4;
struct Object_140FBD5C0_5;
struct Object_140FBD5C0_5
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_140FBD5C0_4
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_140FBD5C0_3
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_140FBD5C0_2
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_140FBD5C0_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_140FBD5C0
{
    char _unk0x00[0x388];
    int n388;                               // 0x388
    char _unk0x38C[0x3C];
    void* ap3C8[1];                         // 0x3C8
    char _unk0x3D0[0x10];
    void* ap3E0[1];                         // 0x3E0
    char _unk0x3E8[0x98];
    void* p480;                             // 0x480
    void* p488;                             // 0x488
    void* p490;                             // 0x490
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
void* sub_00000001408AEB00(void*, int);   // 0x00000001408AEB00
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0

// 0x0000000140FBD5C0
void* sub_0000000140FBD5C0(Object_140FBD5C0* pArg1)
{
    void* pLocal1 = pArg1->ap3E0[pArg1->n388];
    Object_14069E350* pLocal2 = pLocal1 ? (Object_14069E350*)sub_00000001415B16D0(pLocal1, (void*)"Container") : nullptr;
    void* pLocal3 = nullptr;
    void* pLocal4 = pLocal1;
    for (int nLocal5 = 0; pLocal2 && (unsigned long long)(long long)nLocal5 < (unsigned long long)sub_000000014069E350(pLocal2); ++nLocal5)
    {
        if (sub_00000001408AEB00(pLocal2, nLocal5))
        {
            pLocal4 = sub_00000001408AEB00(pLocal2, nLocal5);
            if (!pLocal3)
                pLocal3 = sub_00000001408AEB00(pLocal2, nLocal5);
        }
    }
    if (!pLocal3)
        pLocal3 = pArg1->ap3C8[0];
    for (int nLocal6 = 0; nLocal6 < 9; ++nLocal6)
    {
        void* pLocal7 = pArg1->ap3E0[nLocal6];
        if (pLocal7 && pLocal2 && pLocal3)
        {
            void* pLocal8 = sub_0000000140699950(pLocal3);
            sub_0000000140387B90((LootFilterString*)(&((Object_140FBD5C0_1*)sub_00000001406A3DB0(pLocal7))->n90), pLocal8);
        }
    }
    for (int nLocal9 = 0; nLocal9 < 3; ++nLocal9)
    {
        void* pLocal10 = pArg1->ap3C8[nLocal9];
        if (pLocal10 && pLocal2 && pLocal4)
        {
            void* pLocal11 = sub_0000000140699950(pLocal4);
            sub_0000000140387B90((LootFilterString*)(&((Object_140FBD5C0_2*)sub_00000001406A3DB0(pLocal10))->n60), pLocal11);
        }
    }
    if (pLocal4 && pArg1->p480)
    {
        void* pLocal12 = sub_0000000140699950(pLocal4);
        sub_0000000140387B90((LootFilterString*)(&((Object_140FBD5C0_3*)sub_00000001406A3DB0(pArg1->p480))->n60), pLocal12);
    }
    if (pLocal4 && pArg1->p488)
    {
        void* pLocal13 = sub_0000000140699950(pLocal4);
        sub_0000000140387B90((LootFilterString*)(&((Object_140FBD5C0_4*)sub_00000001406A3DB0(pArg1->p488))->n60), pLocal13);
    }
    if (pLocal4 && pArg1->p490)
    {
        void* pLocal14 = sub_0000000140699950(pLocal4);
        return sub_0000000140387B90((LootFilterString*)(&((Object_140FBD5C0_5*)sub_00000001406A3DB0(pArg1->p490))->n60), pLocal14);
    }
}
