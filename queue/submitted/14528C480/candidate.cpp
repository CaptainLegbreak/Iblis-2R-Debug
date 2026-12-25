// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14528C480)(void*, void*, void*);
struct Buffer;
struct Message_140BB7A90;
struct Object_143CBFE50;
struct Object_143CC3240;
struct Object_14528C480;
struct Object_14528C480_1;
struct Object_14528C480_2;
struct ProtoString_14132B2C0;
struct Object_14528C480_2
{
    char _unk0x00[0x28];
};
struct Object_14528C480_1
{
    char _unk0x00[0x8];
    Fn_14528C480 p08;                       // 0x08
};
struct Object_14528C480
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    void* p50;                              // 0x50
    Object_14528C480_1* p58;                // 0x58
    char _unk0x60[0x30];
    unsigned char n90;                      // 0x90
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Message_140BB7A90
{
    char _unk0x00[0x48];
};

extern char g_00000001493B80FE[];   // 0x00000001493B80FE
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void* sub_0000000145279C60(void*);   // 0x0000000145279C60
void* sub_000000014528FCC0(void*, void*);   // 0x000000014528FCC0
void* sub_000000014528FF60(void*);   // 0x000000014528FF60
void sub_0000000145290310(void*);   // 0x0000000145290310
void sub_0000000145290410(void*);   // 0x0000000145290410
void sub_00000001452953F0(Message_140BB7A90*, ProtoString_14132B2C0 const*);   // 0x00000001452953F0
void* sub_0000000145295520(void*, void*);   // 0x0000000145295520
void sub_00000001458502B0(void*, void*, void*, void*);   // 0x00000001458502B0

// 0x000000014528C480
void sub_000000014528C480(Object_14528C480* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p40, (void*)"LocalChatV1Impl::SendChannelMessage");
    if (!pArg1->n90)
    {
        void* pLocal2 = &pArg1->p58;
        Fn_14528C480 pLocal3 = pArg1->p58->p08;
        void* pLocal4;
        void* pLocal5 = sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal4, 5, 13));
        pLocal3(pLocal2, pLocal5, (void*)"[INTERNAL] Not connected");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Message_140BB7A90 tLocal6;
    sub_000000014528FF60(&tLocal6);
    sub_0000000145295520(&tLocal6, pArg2);
    sub_00000001452953F0(&tLocal6, (ProtoString_14132B2C0 const*)sub_0000000145279C60(pArg1->p50));
    void* pLocal7 = &pArg1->n28;
    Buffer tLocal8;
    unsigned char nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)g_00000001493B80FE, (unsigned long long)sub_0000000140335370(&nLocal9));
    Object_14528C480_2 tLocal10;
    sub_000000014528FCC0(&tLocal10, nullptr);
    sub_00000001458502B0(pLocal7, &tLocal6, &tLocal10, &tLocal8);
    sub_0000000145290310(&tLocal10);
    FreeBuffer(tLocal8);
    sub_0000000145290410(&tLocal6);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
