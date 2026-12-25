// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144B2E3A0_1;
struct Object_144B2E450_1;
struct Object_144B2E520;
struct Object_144B2E520_1;
struct Object_144B2E520_2;
struct Object_144B2E520_3;
struct Object_144B2E520_4;
struct Object_144B2E520_5;
struct Object_144B2E520_6;
struct Object_144B2E520_7;
struct Object_144B2E520
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
};
struct Object_144B2E520_1
{
    long long _unk0x00[5];
};
struct Object_144B2E520_2
{
    void* _unk0x00[5];
};
struct Object_144B2E520_3
{
    void* _unk0x00[3];
};
struct Object_144B2E520_4
{
    void* _unk0x00[5];
};
struct Object_144B2E520_5
{
    void* _unk0x00[3];
};
struct Object_144B2E520_6
{
    long long _unk0x00[38];
};
struct Object_144B2E520_7
{
    void* _unk0x00[2];
};
struct Interface_144B2E520
{
    virtual void vf0();
    virtual void vf1();
};

extern char g_00000001490C4DE2[];   // 0x00000001490C4DE2
extern char g_00000001490C4DE3[];   // 0x00000001490C4DE3
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
void* sub_0000000144A495D0(void*, void*);   // 0x0000000144A495D0
void* sub_0000000144A49CC0(void*, void*, void*);   // 0x0000000144A49CC0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144B2E3A0(Object_144B2E3A0_1*, void*, void*);   // 0x0000000144B2E3A0
int sub_0000000144B2E450(Object_144B2E450_1*, void*, void*);   // 0x0000000144B2E450
void* sub_0000000144B2EF70(void*, void*);   // 0x0000000144B2EF70
void* sub_0000000144B2F080(void*, void*);   // 0x0000000144B2F080
void* sub_0000000144B2FBF0(void*, void*, void*, void*, void*);   // 0x0000000144B2FBF0
void* sub_0000000144B2FCA0(void*, void*, void*, void*, void*);   // 0x0000000144B2FCA0
void sub_0000000144B30010(void*, void*);   // 0x0000000144B30010
void* sub_0000000144B30A70(void*);   // 0x0000000144B30A70
void* sub_0000000144B30A90(void*);   // 0x0000000144B30A90
void* sub_0000000144B3FE90(void*, void*);   // 0x0000000144B3FE90
void* sub_0000000144F0A060(void*, void*, void*, unsigned char, void*, void*, void*);   // 0x0000000144F0A060

// 0x0000000144B2E520
int sub_0000000144B2E520(Object_144B2E520* pArg1)
{
    void* pLocal1 = sub_0000000144B30A90(&pArg1->n80);
    Object_144B2E520_1 tLocal3;
    void* pLocal2 = sub_000000014033DC20(sub_0000000144B3FE90(pLocal1, &tLocal3));
    void* pLocal4 = sub_000000014033DC20(&pArg1->n08);
    void* pLocal5 = sub_000000014033DC20(&pArg1->n30);
    Object_144B2E520_2 tLocal7;
    void* pLocal6 = &tLocal7;
    Object_144B2E520_3 tLocal9;
    void* pLocal8 = &tLocal9;
    void* pLocal10 = pArg1;
    void* pLocal11 = (void*)sub_0000000144B2E450;
    void* pLocal12 = sub_0000000144B2F080(pLocal6, sub_0000000144B2FCA0(pLocal8, &pLocal11, &pLocal10, g_00000001490C4DE2, g_00000001490C4DE3));
    Object_144B2E520_4 tLocal14;
    void* pLocal13 = &tLocal14;
    Object_144B2E520_5 tLocal16;
    void* pLocal15 = &tLocal16;
    void* pLocal17 = pArg1;
    void* pLocal18 = (void*)sub_0000000144B2E3A0;
    void* pLocal19 = sub_0000000144B2EF70(pLocal13, sub_0000000144B2FBF0(pLocal15, &pLocal18, &pLocal17, g_00000001490C4DE2, g_00000001490C4DE3));
    void* pLocal20 = sub_0000000144F0A060(pLocal19, pLocal12, pLocal5, 0, pLocal4, 0, pLocal2);
    FreeBuffer(*(Buffer*)(&tLocal3));
    if (!pLocal20)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 4 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 4 && sub_0000000144AC1CC0())
            {
                void* pLocal21 = sub_0000000144A376D0(0);
                int nLocal22 = sub_0000000144AC1CC0();
                Object_144B2E520_6 tLocal23;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal23), nLocal22, pLocal21, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\websocket\\websocket_desktop\\websocket_frame_desktop.cpp", 243);
                Object_144B2E520_7 tLocal24;
                sub_0000000144A495D0(&tLocal23, sub_0000000144A49CC0(&tLocal24, (void*)"event", (void*)"websocket_instance_allocation_failed"));
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal23));
            }
        } while (false);
        return 1;
    }
    void* pLocal25 = &pArg1->n70;
    sub_0000000144B30010(pLocal25, pLocal20);
    void* pLocal26 = sub_0000000144B30A70(&pArg1->n70);
    ((Interface_144B2E520*)pLocal26)->vf1();
    return 0;
}
