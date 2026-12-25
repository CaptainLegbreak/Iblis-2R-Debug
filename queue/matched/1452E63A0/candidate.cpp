// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_1452E63A0;
struct Object_1452E63A0_1;
struct Object_1452E63A0_2;
struct Object_1452E63A0_3;
struct Object_1452E63A0_4;
struct Object_1452E63A0_5;
struct Object_1452E63A0_6;
struct Object_1452E63A0_6
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1452E63A0_5
{
    void* _unk0x00[2];
};
struct Object_1452E63A0_4
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Object_1452E63A0_3
{
    void* _unk0x00[3];
};
struct Object_1452E63A0_2
{
    void* _unk0x00[3];
};
struct Object_1452E63A0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_1452E63A0
{
    char _unk0x00[0x50];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
float sub_0000000145157E50(void*);   // 0x0000000145157E50
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001451B5EA0(void*);   // 0x00000001451B5EA0
bool sub_00000001451B6660(void*, void*);   // 0x00000001451B6660
void* sub_00000001451B75F0(void*);   // 0x00000001451B75F0
void* sub_00000001451B7670(void*);   // 0x00000001451B7670
void* sub_00000001451B7760(void*);   // 0x00000001451B7760
void* sub_00000001451B90D0(void*, void*);   // 0x00000001451B90D0
// iblis: differs its result is used here
void sub_00000001451B9250(void*, void*, void*);   // 0x00000001451B9250
void* sub_00000001451C7790(void*, void*);   // 0x00000001451C7790
void* sub_00000001451C9770(void*, void*, void*);   // 0x00000001451C9770
// iblis: differs its result is used here
bool sub_00000001452E78E0(void*);   // 0x00000001452E78E0
void* sub_00000001452E7DA0(int, int);   // 0x00000001452E7DA0
int sub_00000001452E9450(void*);   // 0x00000001452E9450
void* sub_00000001452E9470(void*);   // 0x00000001452E9470
int sub_00000001452E9940(void*);   // 0x00000001452E9940
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300
bool sub_00000001456913A0(void*, void*, int);   // 0x00000001456913A0
void* sub_000000014584D230(void*);   // 0x000000014584D230
void sub_000000014584D280(void*);   // 0x000000014584D280

// 0x00000001452E63A0
void sub_00000001452E63A0(Object_1452E63A0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1452E63A0 tLocal1;
    sub_000000014584D230(&tLocal1);
    if (!sub_00000001456913A0(&tLocal1, pArg3, (int)pArg4))
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal2;
            sub_0000000145127D70(&tLocal2, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\local_udp_rpc.cpp", 175);
            sub_00000001403BD1A0(&tLocal2.n68, (void*)"Failed to parse Udp Rpc incoming request");
            sub_0000000145127F90((Object_145127F90*)(&tLocal2));
        }
        sub_000000014584D280(&tLocal1);
        sub_0000000145157E50(pArg2);
        return;
    }
    int nLocal3 = sub_00000001452E9450(&tLocal1);
    int nLocal4 = sub_00000001452E9940(&tLocal1);
    void* pLocal5 = sub_00000001452E7DA0(nLocal4, nLocal3);
    void* pLocal6 = &pArg1->n50;
    Object_1452E63A0_2 tLocal7;
    sub_00000001451C9770(pLocal6, &tLocal7, &pLocal5);
    void* pLocal8 = &pArg1->n50;
    Object_1452E63A0_3 tLocal9;
    if (sub_00000001451B6660(&tLocal7, sub_00000001451C7790(pLocal8, &tLocal9)))
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal10;
            sub_0000000145127D70(&tLocal10, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\local_udp_rpc.cpp", 184);
            void* pLocal11 = sub_00000001403BD1A0(&tLocal10.n68, (void*)"Failed to find method for Udp Rpc incoming request: <");
            int nLocal12 = sub_00000001452E9940(&tLocal1);
            void* pLocal13 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal11, nLocal12), (void*)", ");
            int nLocal14 = sub_00000001452E9450(&tLocal1);
            sub_00000001403BD1A0(sub_0000000144A359F0(pLocal13, nLocal14), (void*)">");
            sub_0000000145127F90((Object_145127F90*)(&tLocal10));
        }
        sub_000000014584D280(&tLocal1);
        sub_0000000145157E50(pArg2);
        return;
    }
    void* pLocal15 = &((Object_1452E63A0_4*)sub_00000001451B7670(&tLocal7))->nD8;
    Object_1452E63A0_5 tLocal16;
    sub_00000001451B90D0(pLocal15, &tLocal16);
    if (sub_00000001452E78E0(&tLocal16))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(request)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\local_udp_rpc.cpp", 189);
        sub_0000000144FEBC80();
    }
    void* pLocal17 = sub_00000001451B75F0(&tLocal16);
    void* pLocal18 = sub_00000001452E9470(&tLocal1);
    if (!sub_0000000145691300(pLocal17, pLocal18))
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal19;
            sub_0000000145127D70(&tLocal19, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\local_udp_rpc.cpp", 193);
            sub_00000001403BD1A0(&tLocal19.n68, (void*)"Failed to parse payload for Udp Rpc incoming request");
            sub_0000000145127F90((Object_145127F90*)(&tLocal19));
        }
        sub_00000001451B5EA0(&tLocal16);
        sub_000000014584D280(&tLocal1);
        sub_0000000145157E50(pArg2);
        return;
    }
    void* pLocal20 = &((Object_1452E63A0_6*)sub_00000001451B7670(&tLocal7))->n88;
    void* pLocal21 = sub_00000001451B7760(&tLocal16);
    sub_00000001451B9250(pLocal20, nullptr, pLocal21);
    sub_00000001451B5EA0(&tLocal16);
    sub_000000014584D280(&tLocal1);
    sub_0000000145157E50(pArg2);
}
