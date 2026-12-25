// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1452718E0;
struct Object_1452718E0_1;
struct Object_1452718E0_1
{
    void* _unk0x00[5];
};
struct Object_1452718E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x37];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x77];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x7];
    void* p128;                             // 0x128
    unsigned char n130;                     // 0x130
    char _unk0x131[0xF];
    unsigned char n140;                     // 0x140
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493B48EF[];   // 0x00000001493B48EF
extern char g_00000001493B490D[];   // 0x00000001493B490D
extern char g_00000001493B6268[];   // 0x00000001493B6268
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014060EB30();   // 0x000000014060EB30
void sub_00000001450BC890(void*, void*, void*, void*);   // 0x00000001450BC890
void* sub_00000001451EC540(void*);   // 0x00000001451EC540
void sub_00000001452735D0(void*);   // 0x00000001452735D0
void* sub_0000000145277F60(void*);   // 0x0000000145277F60
void* sub_0000000145277FD0(void*);   // 0x0000000145277FD0
void* sub_0000000145278010(void*);   // 0x0000000145278010

// 0x00000001452718E0
void* sub_00000001452718E0(Object_1452718E0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000145278010(pArg1);
    pArg1->p00 = g_00000001493B6268;
    pArg1->p08 = (void*)"pnm";
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    sub_00000001452735D0(&pArg1->n20);
    InlineString16(&pArg1->n48);
    sub_0000000145277FD0(&pArg1->n70);
    sub_00000001451EC540(&pArg1->nA8);
    pArg1->n120 = 0;
    pArg1->p128 = sub_000000014060EB30();
    void* pLocal1 = &pArg1->n130;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_00000001493B48EF, (unsigned long long)sub_0000000140335370(&nLocal3));
    Object_1452718E0_1 tLocal4;
    Object_1452718E0_1* pLocal5 = &tLocal4;
    unsigned char nLocal6;
    void* pLocal7 = sub_00000001403353E0(pLocal5, (void const*)g_00000001493B490D, (unsigned long long)sub_0000000140335370(&nLocal6));
    Buffer tLocal8;
    unsigned char nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)"Client.Local.Rpc.Filter", (unsigned long long)sub_0000000140335370(&nLocal9));
    sub_00000001450BC890(pLocal1, &tLocal8, pLocal7, &tLocal2);
    FreeBuffer(tLocal8);
    FreeBuffer(tLocal2);
    sub_0000000145277F60(&pArg1->n140);
    return pArg1;
}
