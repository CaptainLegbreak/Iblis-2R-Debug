// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1416CFDF0)();
struct D2ClientGlobalsStrc;
struct DebugConnection;
struct Object_1416CFDF0;
struct Object_1416CFDF0_1;
struct sub_00000001403A97C0_Object;
struct Object_1416CFDF0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1416CFDF0
{
    void* _unk0x00[2];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xEEA];
    unsigned char nEEA;                     // 0xEEA
};
struct DebugConnection
{
    void Update();   // 0x00000001419EB370
};

extern char g_0000000145FCCF98[];   // 0x0000000145FCCF98
extern unsigned char g_000000014ABD7830;   // 0x000000014ABD7830
extern unsigned char g_000000014ABD7832;   // 0x000000014ABD7832
extern Fn_1416CFDF0 g_000000014ABD7838;   // 0x000000014ABD7838
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void sub_000000014035A770(void*);   // 0x000000014035A770
void* sub_00000001403A96D0();   // 0x00000001403A96D0
void sub_00000001403A97C0(sub_00000001403A97C0_Object*);   // 0x00000001403A97C0
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
bool sub_000000014059CF50();   // 0x000000014059CF50
void sub_000000014059CF60();   // 0x000000014059CF60
bool sub_00000001410006A0();   // 0x00000001410006A0
void sub_00000001410407E0();   // 0x00000001410407E0
void Update();   // 0x000000014158DE80
void D2WinDrawAll();   // 0x00000001416CC760
void* sub_0000000141998340();   // 0x0000000141998340
void sub_00000001419983E0(void*);   // 0x00000001419983E0
void* sub_00000001419EA830(float);   // 0x00000001419EA830
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_0000000143C5C620();   // 0x0000000143C5C620

// 0x00000001416CFDF0
void* sub_00000001416CFDF0(Object_1416CFDF0_1* pArg1, void* pArg2, void* pArg3)
{
    if (g_000000014ABD7830)
    {
        sub_00000001403E76A0(pArg3, pArg2);
        sub_0000000140356B70(pArg3);
        return pArg2;
    }
    Object_1416CFDF0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FCCF98, 1);
    if (g_000000014ABD7832 && g_000000014ABD7838)
        g_000000014ABD7838();
    if (GetGlobalInitParams()->nEEA && sub_000000014059CF50())
        sub_000000014059CF60();
    sub_00000001419EA830(1.0f);
    sub_000000014035A770(&pArg1->n00);
    sub_0000000143C5C620();
    sub_00000001403A97C0((sub_00000001403A97C0_Object*)sub_00000001403A96D0());
    sub_00000001419983E0(sub_0000000141998340());
    Update();
    D2WinDrawAll();
    if (!sub_00000001410006A0())
        sub_00000001410407E0();
    ((DebugConnection*)sub_00000001419EB2F0())->Update();
    sub_0000000140355A00(pArg2, pArg3);
    sub_000000014033AAB0(&tLocal1);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
