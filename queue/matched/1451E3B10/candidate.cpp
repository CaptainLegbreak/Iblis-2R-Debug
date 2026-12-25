// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_1451E3B10;
struct Object_1451E3B10_1;
struct Object_1451E3B10_2;
struct Object_1451E3B10_3;
struct Object_1451E3B10_4;
struct Object_1451E3B10_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_1451E3B10_3
{
    char _unk0x00[0x18];
};
struct Object_1451E3B10_2
{
    char _unk0x00[0x18];
};
struct Object_1451E3B10_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
};
struct Object_1451E3B10
{
    char _unk0x00[0x60];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x8F];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C50(void*);   // 0x0000000140477C50
void* sub_0000000140477F60(void*);   // 0x0000000140477F60
void* sub_000000014047D8D0(void*, void*);   // 0x000000014047D8D0
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451E4EC0(void*, void*);   // 0x00000001451E4EC0
void* sub_00000001451F4710(void*);   // 0x00000001451F4710
void* sub_00000001451F9710(void*, void*);   // 0x00000001451F9710
void* sub_00000001451F97C0(void*, void*);   // 0x00000001451F97C0
void sub_00000001451F9870(void*, int);   // 0x00000001451F9870
void* sub_00000001451F98B0(void*, void*);   // 0x00000001451F98B0
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60
void* sub_00000001458442A0(void*);   // 0x00000001458442A0
void sub_0000000145844300(void*);   // 0x0000000145844300

// 0x00000001451E3B10
void* sub_00000001451E3B10(Object_1451E3B10_1* pArg1, void* pArg2, int nArg3)
{
    Object_1451E3B10 tLocal1;
    sub_00000001458442A0(&tLocal1);
    sub_00000001451F97C0(&tLocal1, &pArg1->n08);
    sub_00000001451F9870(&tLocal1, nArg3);
    void* pLocal2 = &pArg1->n58;
    Object_1451E3B10_2 tLocal3;
    sub_000000014047D8D0(pLocal2, &tLocal3);
    Object_1451E3B10_3 tLocal4;
    sub_000000014047E290(pLocal2, &tLocal4);
    for (; sub_00000001404777B0(&tLocal3, &tLocal4); sub_0000000140477F60(&tLocal3))
    {
        Object_1451E3B10_4* pLocal5 = (Object_1451E3B10_4*)sub_0000000140477C50(&tLocal3);
        void* pLocal6 = sub_00000001451F4710(&tLocal1);
        sub_00000001451F9710(pLocal6, &pLocal5->n00);
        sub_00000001451F98B0(pLocal6, &pLocal5->n28);
    }
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal7;
        sub_0000000145127D70(&tLocal7, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 105);
        sub_00000001403BD1A0(sub_00000001451E4EC0(sub_00000001403BD1A0(&tLocal7.n68, (void*)"UPNP: Proto to Buffer ("), &tLocal1), (void*)")");
        sub_0000000145127F90((Object_145127F90*)(&tLocal7));
    }
    sub_0000000145691A60(&tLocal1, pArg2);
    sub_0000000145844300(&tLocal1);
    return pArg2;
}
