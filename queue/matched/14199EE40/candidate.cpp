// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199EE40;
struct Object_14199EE40_1;
struct Object_14199EE40_2;
struct Object_14199EE40_2
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_14199EE40_1
{
    void* _unk0x00[4];
};
struct Object_14199EE40
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
};

void* sub_0000000141980520(void*);   // 0x0000000141980520
void* sub_0000000141980540(void*);   // 0x0000000141980540
bool sub_0000000141982520(void*, void*);   // 0x0000000141982520
void* sub_00000001419829D0(void*);   // 0x00000001419829D0
void* sub_00000001419829F0(void*);   // 0x00000001419829F0
void* sub_0000000141984AA0(void*, void*);   // 0x0000000141984AA0
void* sub_0000000141984DA0(void*, void*);   // 0x0000000141984DA0
bool sub_00000001419A0D50(void*, void*);   // 0x00000001419A0D50
void sub_00000001419A5ED0(void*, void*);   // 0x00000001419A5ED0
void* sub_0000000141A069D0();   // 0x0000000141A069D0

// 0x000000014199EE40
void sub_000000014199EE40(void* pArg1)
{
    void* pLocal1 = sub_0000000141A069D0();
    Object_14199EE40 tLocal2;
    sub_0000000141984AA0(pLocal1, &tLocal2);
    Object_14199EE40_1 tLocal3;
    sub_0000000141984DA0(pLocal1, &tLocal3);
    for (; sub_0000000141982520(&tLocal2, &tLocal3); sub_00000001419829F0(&tLocal2))
    {
        void* pLocal4 = sub_00000001419829D0(&tLocal2);
        tLocal2.p18 = sub_0000000141980540(pLocal4);
        Object_14199EE40_2* pLocal5 = (Object_14199EE40_2*)sub_0000000141980520(pLocal4);
        if (sub_00000001419A0D50(&pLocal5->nF0, nullptr))
        {
            void* pLocal6 = &pLocal5->nF0;
            sub_00000001419A5ED0(pLocal6, pArg1);
        }
    }
}
