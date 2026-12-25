// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14528C630)(void*, void*, void*);
struct LocalChatV1Impl;
struct Message_140BB7A90;
struct Object_143CBFE50;
struct Object_143CC3240;
struct Object_14528C630;
struct Object_14528C630_1;
struct Object_14528C630_2;
struct Object_14528C630_3;
struct Object_14528C630_4;
struct Object_14528C630_5;
struct ProtoString_14132B2C0;
struct Object_14528C630_5
{
    char _unk0x00[0x28];
};
struct Object_14528C630_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14528C630_3
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_14528C630_2
{
    void* _unk0x00[3];
};
struct Object_14528C630_1
{
    void* _unk0x00[3];
};
struct Object_14528C630
{
    char _unk0x00[0x8];
    Fn_14528C630 p08;                       // 0x08
};
struct LocalChatV1Impl
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    void* p50;                              // 0x50
    Object_14528C630* p58;                  // 0x58
    char _unk0x60[0x30];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x97];
    unsigned char n128;                     // 0x128
};
struct Message_140BB7A90
{
    char _unk0x00[0x50];
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void* sub_0000000145279C60(void*);   // 0x0000000145279C60
void* sub_000000014528FCC0(void*, void*);   // 0x000000014528FCC0
void* sub_00000001452900C0(void*);   // 0x00000001452900C0
void sub_0000000145290310(void*);   // 0x0000000145290310
void sub_0000000145290500(void*);   // 0x0000000145290500
bool sub_0000000145290580(void*, void*);   // 0x0000000145290580
void* sub_00000001452908E0(void*);   // 0x00000001452908E0
void* sub_0000000145290900(void*);   // 0x0000000145290900
void* sub_0000000145293270(void*, void*);   // 0x0000000145293270
void* sub_0000000145294210(void*, void*, void*);   // 0x0000000145294210
void sub_00000001452953F0(Message_140BB7A90*, ProtoString_14132B2C0 const*);   // 0x00000001452953F0
void* sub_0000000145295520(void*, void*);   // 0x0000000145295520
void sub_00000001458503D0(void*, void*, void*, void*);   // 0x00000001458503D0

// 0x000000014528C630
void SendWhisperMessage(LocalChatV1Impl* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p40, (void*)"LocalChatV1Impl::SendWhisperMessage");
    if (!pArg1->n90)
    {
        void* pLocal2 = &pArg1->p58;
        Fn_14528C630 pLocal3 = pArg1->p58->p08;
        void* pLocal4;
        void* pLocal5 = sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal4, 5, 13));
        pLocal3(pLocal2, pLocal5, (void*)"[INTERNAL] Not connected");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal6 = &pArg1->n128;
    Object_14528C630_1 tLocal7;
    sub_0000000145294210(pLocal6, &tLocal7, pArg2);
    void* pLocal8 = &pArg1->n128;
    Object_14528C630_2 tLocal9;
    if (sub_0000000145290580(&tLocal7, sub_0000000145293270(pLocal8, &tLocal9)))
    {
        void* pLocal10 = &pArg1->p58;
        Fn_14528C630 pLocal11 = pArg1->p58->p08;
        void* pLocal12;
        void* pLocal13 = sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal12, 5, 7));
        pLocal11(pLocal10, pLocal13, (void*)"[INTERNAL] Invalid toon");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Message_140BB7A90 tLocal14;
    sub_00000001452900C0(&tLocal14);
    sub_0000000145295520(&tLocal14, pArg3);
    sub_00000001452953F0(&tLocal14, (ProtoString_14132B2C0 const*)sub_0000000145279C60(pArg1->p50));
    void* pLocal15 = &pArg1->n28;
    void* pLocal16 = &((Object_14528C630_3*)sub_00000001452908E0(&((Object_14528C630_4*)sub_0000000145290900(&tLocal7))->n08))->n38;
    Object_14528C630_5 tLocal17;
    sub_000000014528FCC0(&tLocal17, nullptr);
    sub_00000001458503D0(pLocal15, &tLocal14, &tLocal17, pLocal16);
    sub_0000000145290310(&tLocal17);
    sub_0000000145290500(&tLocal14);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
