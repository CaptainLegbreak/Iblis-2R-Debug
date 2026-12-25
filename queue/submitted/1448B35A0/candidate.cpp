// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448B3EA0;
struct Object_1448B3F60;
struct Object_144A61300;
struct Object_144A61380;
struct Object_144A613C0;
struct Object_1448B35A0;
struct Object_1448B35A0_1;
struct Object_1448B35A0_2;
struct Object_1448B35A0_3;
struct Object_1448B35A0_4;
struct Object_1448B35A0_5;
struct Object_1448B35A0_6;
struct Object_1448B35A0_7;
struct Object_1448B35A0_8;
struct Object_1448B35A0
{
    char _unk0x00[0x140];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x7];
    unsigned char n148;                 // 0x148
};
struct Object_1448B35A0_1
{
    void* _unk0x00[3];
};
struct Object_1448B35A0_2
{
    long long _unk0x00[5];
};
struct Object_1448B35A0_3
{
    void* _unk0x00[3];
};
struct Object_1448B35A0_4
{
    long long _unk0x00[5];
};
struct Object_1448B35A0_5
{
    void* _unk0x00[3];
};
struct Object_1448B35A0_6
{
    long long _unk0x00[5];
};
struct Object_1448B35A0_7
{
    void* _unk0x00[3];
};
struct Object_1448B35A0_8
{
    long long _unk0x00[5];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140C8B890
    void* _unk0x00[1];
};
extern char g_0000000148FE9154[];   // 0x0000000148FE9154
extern char g_0000000148FE9155[];   // 0x0000000148FE9155
void sub_000000014487F3E0(void*);   // 0x000000014487F3E0
void sub_00000001448B3E70(void*, int);   // 0x00000001448B3E70
void sub_00000001448B3EA0(Object_1448B3EA0*, int);   // 0x00000001448B3EA0
void sub_00000001448B3F60(Object_1448B3F60*, int);   // 0x00000001448B3F60
void sub_00000001448B3FA0(void*, int, void*);   // 0x00000001448B3FA0
void sub_00000001448B52B0(void*, void*);   // 0x00000001448B52B0
void sub_00000001448B53C0(void*, void*);   // 0x00000001448B53C0
void* sub_00000001448B7250(void*, void*, void*, void*);   // 0x00000001448B7250
void* sub_00000001448B72E0(void*, void*, void*, void*, void*);   // 0x00000001448B72E0
void* sub_00000001448B81B0(void*, void*);   // 0x00000001448B81B0
void sub_00000001448B9390(void*);   // 0x00000001448B9390
void sub_00000001448B9500(void*, void*);   // 0x00000001448B9500
void* sub_00000001448B9720(void*);   // 0x00000001448B9720
void* sub_00000001448BD640(void*);   // 0x00000001448BD640
void* sub_0000000144A61300(Object_144A61300*, void*);   // 0x0000000144A61300
void sub_0000000144A61340(void*, void*);   // 0x0000000144A61340
void* sub_0000000144A61380(Object_144A61380*, void*);   // 0x0000000144A61380
void* sub_0000000144A613C0(Object_144A613C0*, void*);   // 0x0000000144A613C0

// 0x00000001448B35A0
void sub_00000001448B35A0(Object_1448B35A0* pArg1)
{
    void* pLocal1 = sub_00000001448BD640(&pArg1->n140);
    void* pLocal2;
    sub_00000001448B9500(&pArg1->n148, sub_00000001448B81B0(&pLocal2, &pLocal1));
    sub_000000014487F3E0(&pLocal2);
    void* pLocal3 = sub_00000001448B9720(&pArg1->n148);
    Object_1448B35A0_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = pArg1;
    void* pLocal7 = (void*)sub_00000001448B3E70;
    Object_1448B35A0_2 tLocal8;
    sub_00000001448B52B0(&tLocal8, sub_00000001448B7250(pLocal4, &pLocal7, &pLocal6, g_0000000148FE9154));
    sub_0000000144A61300((Object_144A61300*)pLocal3, &tLocal8);
    ((Inner_141321170*)(&tLocal8))->Inner_141321170::~Inner_141321170();
    void* pLocal9 = sub_00000001448B9720(&pArg1->n148);
    Object_1448B35A0_3 tLocal11;
    void* pLocal10 = &tLocal11;
    void* pLocal12 = pArg1;
    void* pLocal13 = (void*)sub_00000001448B3EA0;
    Object_1448B35A0_4 tLocal14;
    sub_00000001448B52B0(&tLocal14, sub_00000001448B7250(pLocal10, &pLocal13, &pLocal12, g_0000000148FE9154));
    sub_0000000144A61340(pLocal9, &tLocal14);
    ((Inner_141321170*)(&tLocal14))->Inner_141321170::~Inner_141321170();
    void* pLocal15 = sub_00000001448B9720(&pArg1->n148);
    Object_1448B35A0_5 tLocal17;
    void* pLocal16 = &tLocal17;
    void* pLocal18 = pArg1;
    void* pLocal19 = (void*)sub_00000001448B3F60;
    Object_1448B35A0_6 tLocal20;
    sub_00000001448B52B0(&tLocal20, sub_00000001448B7250(pLocal16, &pLocal19, &pLocal18, g_0000000148FE9154));
    sub_0000000144A61380((Object_144A61380*)pLocal15, &tLocal20);
    ((Inner_141321170*)(&tLocal20))->Inner_141321170::~Inner_141321170();
    void* pLocal21 = sub_00000001448B9720(&pArg1->n148);
    Object_1448B35A0_7 tLocal23;
    void* pLocal22 = &tLocal23;
    void* pLocal24 = pArg1;
    void* pLocal25 = (void*)sub_00000001448B3FA0;
    Object_1448B35A0_8 tLocal26;
    sub_00000001448B53C0(&tLocal26, sub_00000001448B72E0(pLocal22, &pLocal25, &pLocal24, g_0000000148FE9154, g_0000000148FE9155));
    sub_0000000144A613C0((Object_144A613C0*)pLocal21, &tLocal26);
    sub_00000001448B9390(&tLocal26);
}
