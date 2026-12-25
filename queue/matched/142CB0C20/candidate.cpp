// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CB0C20;
struct Object_142CB0C20_1;
struct Object_142CB0C20_2;
struct Object_142CB0C20_3;
struct Object_142CB0C20_4;
struct Object_142CB0C20_5;
struct Object_142CB0C20_6;
struct Object_142CC1EF0;
struct Object_142CC1F10;
struct Object_142FF1670;
struct sub_0000000142E6F140_Object;
struct Object_142CB0C20_6
{
    void* _unk0x00[6];
};
struct Object_142CB0C20_5
{
    void* _unk0x00[6];
};
struct Object_142CB0C20_4
{
    void* _unk0x00[10];
};
struct Object_142CB0C20_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
};
struct Object_142CB0C20_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    sub_0000000142E6F140_Object* p18;       // 0x18
};
struct Object_142CB0C20_1
{
    char _unk0x00[0x1A0];
};
struct Object_142CB0C20
{
    void* _unk0x00[3];
};
struct Object_142FF1670
{
    char _unk0x00[0x40];
};
struct Object_142CC1F10
{
    char _unk0x00[0x8F10];
    Object_142CB0C20_1 at8F10[1];           // 0x8F10
    char _unk0x90B0[0x344];
    unsigned int n93F4;                     // 0x93F4
};

extern unsigned char g_00000001479BCF75;   // 0x00000001479BCF75
extern char g_00000001479BEDC8[];   // 0x00000001479BEDC8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
bool sub_00000001411196D0(void*);   // 0x00000001411196D0
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void* sub_0000000142B83A00(void*);   // 0x0000000142B83A00
void* sub_0000000142B83AE0(void*);   // 0x0000000142B83AE0
void sub_0000000142C29740(void*, void*);   // 0x0000000142C29740
void* sub_0000000142C79BA0(void*, void*, unsigned char);   // 0x0000000142C79BA0
void* sub_0000000142C7CDD0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142C7CDD0
bool sub_0000000142CC1EF0(Object_142CC1EF0*);   // 0x0000000142CC1EF0
bool sub_0000000142CC1F10(Object_142CC1F10*);   // 0x0000000142CC1F10
void sub_0000000142CE8AF0(void*);   // 0x0000000142CE8AF0
void Reserve(void*, void*);   // 0x0000000142CF9700
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
void sub_0000000142FF1670(Object_142FF1670*, sub_0000000142E6F140_Object*);   // 0x0000000142FF1670
void* sub_00000001430AE100(void*, void*);   // 0x00000001430AE100

// 0x0000000142CB0C20
void sub_0000000142CB0C20(Object_142CC1F10** pArg1, Object_142CB0C20_2* pArg2)
{
    Object_142CB0C20 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479BEDC8, 1);
    Object_142CB0C20_1* pLocal2 = &(*pArg1)->at8F10[(unsigned long long)(*pArg1)->n93F4];
    void* pLocal3 = sub_00000001416F73F0(GetInstance());
    void* pLocal4 = pArg2->p10;
    sub_0000000142E6F140_Object* pLocal5 = pArg2->p18;
    Object_142CB0C20_3 tLocal6;
    tLocal6 = *(Object_142CB0C20_3*)sub_0000000142E6E5B0(pLocal5);
    if (sub_0000000142CC1F10(*pArg1) && sub_00000001411196D0(*pArg1))
        pLocal5 = (sub_0000000142E6F140_Object*)sub_0000000142B83AE0(*pArg1);
    else if (sub_0000000142CC1EF0((Object_142CC1EF0*)*pArg1) && sub_00000001411196D0(*pArg1))
        pLocal5 = (sub_0000000142E6F140_Object*)sub_0000000142B83A00(*pArg1);
    Object_142FF1670 tLocal7;
    sub_0000000142FF1670(&tLocal7, pLocal5);
    void* pLocal8 = sub_00000001430AE100(pArg2, (void*)"&ih8");
    sub_0000000142CE8AF0(pLocal8);
    Reserve(pLocal8, (void*)0x400);
    Object_142CB0C20_4 tLocal9;
    sub_0000000142C79BA0(pLocal3, &tLocal9, g_00000001479BCF75);
    Object_142CB0C20_5 tLocal10;
    Object_142CB0C20_6 tLocal11;
    tLocal11 = *(Object_142CB0C20_6*)sub_0000000142C7CDD0(&tLocal10, pLocal2, pLocal4, &pLocal3, &tLocal7, &tLocal6, pLocal8);
    sub_0000000142C29740(&tLocal9, &tLocal11);
    EndScope(&tLocal1);
}
