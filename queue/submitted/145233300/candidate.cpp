// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000145157200_Arg;
struct Object_143CBFE50;
struct Object_145233300;
struct Object_145233300_1;
struct Object_14531DBD0_This;
struct Object_14531DBD0_This
{
    void sub_000000014531DBD0(sub_0000000145157200_Arg);   // 0x000000014531DBD0
    char _unk0x00[0x8];
};
struct sub_0000000145157200_Arg
{
    sub_0000000145157200_Arg(void*);   // 0x0000000145157200
    sub_0000000145157200_Arg(const sub_0000000145157200_Arg&);
    char _unk0x00[0x38];
};
struct Object_145233300_1
{
    char _unk0x00[0x38];
};
struct Object_145233300
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x248];
    unsigned char n270;                     // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x19F];
    short n420;                             // 0x420
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_00000001451945A0(void*, void*);   // 0x00000001451945A0
bool sub_00000001452503F0(void*);   // 0x00000001452503F0
void* sub_00000001452504F0(void*);   // 0x00000001452504F0
void sub_0000000145265F90(void*);   // 0x0000000145265F90
void* sub_000000014531DEE0(void*, void*);   // 0x000000014531DEE0

// 0x0000000145233300
void sub_0000000145233300(Object_145233300* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"NetworkV1Impl::StopTCPForwarding");
    pArg1->n420 = 0;
    if (sub_00000001452503F0(&pArg1->n270))
    {
        void* pLocal2 = sub_00000001452504F0(&pArg1->n270);
        Object_145233300_1 tLocal3;
        sub_00000001451945A0(&pArg1->n280, sub_000000014531DEE0(pLocal2, &tLocal3));
        sub_0000000145157E50(&tLocal3);
        ((Object_14531DBD0_This*)sub_00000001452504F0(&pArg1->n270))->sub_000000014531DBD0(sub_0000000145157200_Arg(&pArg1->n280));
        sub_0000000145265F90(&pArg1->n270);
    }
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
