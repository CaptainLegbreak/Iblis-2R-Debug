// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199ECF0;
struct Object_14199ECF0_1;
struct Object_14199ECF0_2;
struct Object_14199ECF0_3;
struct Object_14199ECF0_3
{
    void* _unk0x00[3];
};
struct Object_14199ECF0_2
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_14199ECF0_1
{
    void* _unk0x00[4];
};
struct Object_14199ECF0
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
};

void* sub_000000014168FEB0(void*);   // 0x000000014168FEB0
void sub_0000000141691EB0(void*);   // 0x0000000141691EB0
void sub_0000000141693320(void*);   // 0x0000000141693320
void* sub_0000000141980520(void*);   // 0x0000000141980520
void* sub_0000000141980540(void*);   // 0x0000000141980540
bool sub_0000000141982520(void*, void*);   // 0x0000000141982520
void* sub_00000001419829D0(void*);   // 0x00000001419829D0
void* sub_00000001419829F0(void*);   // 0x00000001419829F0
void* sub_0000000141984AA0(void*, void*);   // 0x0000000141984AA0
void* sub_0000000141984DA0(void*, void*);   // 0x0000000141984DA0
bool sub_00000001419A0D20(void*, void*);   // 0x00000001419A0D20
void* sub_00000001419A2A90(void*, void*, void*, void*);   // 0x00000001419A2A90
void sub_00000001419A5E20(void*, void*);   // 0x00000001419A5E20
void* sub_00000001419A7AC0(void*);   // 0x00000001419A7AC0
void* sub_00000001419A7BB0(void*);   // 0x00000001419A7BB0
void* sub_0000000141A069D0();   // 0x0000000141A069D0

// 0x000000014199ECF0
void sub_000000014199ECF0(void* pArg1)
{
    sub_0000000141693320(pArg1);
    void* pLocal1 = sub_0000000141A069D0();
    Object_14199ECF0 tLocal2;
    sub_0000000141984AA0(pLocal1, &tLocal2);
    Object_14199ECF0_1 tLocal3;
    sub_0000000141984DA0(pLocal1, &tLocal3);
    for (; sub_0000000141982520(&tLocal2, &tLocal3); sub_00000001419829F0(&tLocal2))
    {
        void* pLocal4 = sub_00000001419829D0(&tLocal2);
        tLocal2.p18 = sub_0000000141980540(pLocal4);
        Object_14199ECF0_2* pLocal5 = (Object_14199ECF0_2*)sub_0000000141980520(pLocal4);
        if (sub_00000001419A0D20(&pLocal5->nA0, nullptr))
        {
            Object_14199ECF0_3 tLocal6;
            sub_000000014168FEB0(&tLocal6);
            void* pLocal7 = &pLocal5->nA0;
            sub_00000001419A5E20(pLocal7, &tLocal6);
            void* pLocal8 = sub_00000001419A7BB0(&tLocal6);
            void* pLocal9 = sub_00000001419A7AC0(&tLocal6);
            void* pLocal10 = sub_00000001419A7BB0(pArg1);
            sub_00000001419A2A90(pArg1, pLocal10, pLocal9, pLocal8);
            sub_0000000141691EB0(&tLocal6);
        }
    }
}
