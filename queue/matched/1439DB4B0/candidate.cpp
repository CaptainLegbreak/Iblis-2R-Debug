

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Made_142A11230;
struct Object_1439DC770_1;
struct Object_1439DC9A0;
struct Object_1439DD490;
struct Object_1439DDAD0;
struct Object_1439DDBF0;
struct Object_1439DEAA0;
struct Object_1439E2460;
struct Object_1439E2460_1;
struct Object_1439E88A0;
struct Object_1439E8C30;
struct Object_1439E8DE0_1;
struct Object_1439E8F90;
struct Object_1439E91A0;
struct Object_1439DB4B0;
struct Object_1439DB4B0_1;
struct Object_1439DB4B0_2;
struct Object_1439DB4B0_3;
struct Object_1439DB4B0_4;
struct Object_1439DB4B0_5;
struct Object_1439DB4B0_6;
struct Object_1439DB4B0_7;
struct Object_1439DB4B0_8;
struct Object_1439DB4B0_9;
struct Object_1439DB4B0_10;
struct At_10 { char _[10]; char b; };
struct At_74 { char _[74]; char b; };
struct Made_142A11230
{
    Made_142A11230(const int&);   // 0x0000000142A11230
    // iblis: differs a constructor
    long long _unk0x00;
};
struct Object_1439DB4B0
{
    double f00;                         // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    void* p28;                          // 0x28
    char _unk0x30[0x2];
    unsigned char n32;                  // 0x32
    char _unk0x33[0x5];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    char _unk0x80[0x8];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    char _unk0x90[0x80];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x7];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x7];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x7];
    unsigned char n130;                 // 0x130
};
struct Object_1439DB4B0_1
{
    void* p00;                          // 0x00
};
struct Object_1439DB4B0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x446];
};
struct Packet_1439DB4B0
{
    char a00[8];                        // 0x00
    char a08[8];                        // 0x08
    char a10[8];                        // 0x10
    char a18[8];                        // 0x18
    char a20[8];                        // 0x20
    char a28[8];                        // 0x28
    Object_1439DB4B0_2 t30;             // 0x30
};
struct Object_1439DB4B0_3
{
    void* _unk0x00[4];
};
struct Object_1439DB4B0_4
{
    void* p00;                          // 0x00
};
struct Object_1439DB4B0_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1439DB4B0_6
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1439DB4B0_7
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1439DB4B0_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x8];
    unsigned char n09;                  // 0x09
};
struct Object_1439DB4B0_9
{
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[3];
};
struct Object_1439DB4B0_10
{
    void* _unk0x00[4];
};

struct Socket
{
    int Send(void const*, int);   // 0x00000001439E85C0
    void* _unk0x00[1];
};
struct Profiler
{
    bool HandleServerQuery();   // 0x00000001439DE2D0
    void* _unk0x00[1];
};
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
unsigned long long sub_000000014033C580();   // 0x000000014033C580
void* sub_000000014033E4A0(void*, long long, int);   // 0x000000014033E4A0
void* sub_000000014033EA30(void*, int);   // 0x000000014033EA30
void store_14033F860(void*, unsigned char, int);   // 0x000000014033F860
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_0000000140590550(void*, void*);   // 0x0000000140590550
void* sub_0000000142A115F0(void*, void*, void*);   // 0x0000000142A115F0
void sub_0000000142A12C20(const Made_142A11230&);   // 0x0000000142A12C20
// iblis: differs an object made on the spot is handed on
void* sub_0000000142A137E0(void*);   // 0x0000000142A137E0
void* sub_0000000142A13B40(void*);   // 0x0000000142A13B40
void* sub_0000000142A13C00(void*);   // 0x0000000142A13C00
void* sub_0000000142A13CE0(void*, void*);   // 0x0000000142A13CE0
void sub_00000001439D5740();   // 0x00000001439D5740
void* sub_00000001439DAA80(void*);   // 0x00000001439DAA80
void sub_00000001439DAAA0(void*);   // 0x00000001439DAAA0
bool sub_00000001439DB330();   // 0x00000001439DB330
void sub_00000001439DB360(void*, void*, void*, E8);   // 0x00000001439DB360
void sub_00000001439DC770(Object_1439DC770_1*, void*);   // 0x00000001439DC770
int sub_00000001439DC9A0(Object_1439DC9A0*, void*);   // 0x00000001439DC9A0
int sub_00000001439DD490(Object_1439DD490*);   // 0x00000001439DD490
bool sub_00000001439DDA80(void*, void*, void*);   // 0x00000001439DDA80
bool sub_00000001439DDAD0(Object_1439DDAD0*);   // 0x00000001439DDAD0
bool sub_00000001439DDBF0(Object_1439DDBF0*, unsigned long long, void*);   // 0x00000001439DDBF0
void sub_00000001439DEAA0(Object_1439DEAA0*);   // 0x00000001439DEAA0
void* sub_00000001439DFB20();   // 0x00000001439DFB20
char const* GetHostInfo();   // 0x00000001439DFBE0
void* sub_00000001439DFEC0();   // 0x00000001439DFEC0
void* sub_00000001439DFEE0(void*, long long, int*);   // 0x00000001439DFEE0
void* sub_00000001439E0580();   // 0x00000001439E0580
namespace tracy {
void* GetInitTime();   // 0x00000001439E0780
}
void sub_00000001439E2380(void*, void*);   // 0x00000001439E2380
void* sub_00000001439E2460(Object_1439E2460*, Object_1439E2460_1*);   // 0x00000001439E2460
bool sub_00000001439E2630(void*, void*);   // 0x00000001439E2630
bool sub_00000001439E2660(void*);   // 0x00000001439E2660
void* sub_00000001439E2720(void*);   // 0x00000001439E2720
void* sub_00000001439E2760(void*, unsigned char);   // 0x00000001439E2760
void* sub_00000001439E2800(void*, double);   // 0x00000001439E2800
void* sub_00000001439E3230(void*, void*);   // 0x00000001439E3230
void sub_00000001439E41A0(void*);   // 0x00000001439E41A0
void sub_00000001439E4E30(void*, int);   // 0x00000001439E4E30
void* sub_00000001439E4ED0(void*, unsigned int);   // 0x00000001439E4ED0
void* sub_00000001439E6840(void*);   // 0x00000001439E6840
void* sub_00000001439E6D40(void*);   // 0x00000001439E6D40
void* sub_00000001439E6EA0(void*, int);   // 0x00000001439E6EA0
void sub_00000001439E6EF0(void*);   // 0x00000001439E6EF0
void sub_00000001439E7D20(void*);   // 0x00000001439E7D20
bool sub_00000001439E8810(void*, void*, int, int);   // 0x00000001439E8810
bool sub_00000001439E88A0(Object_1439E88A0*);   // 0x00000001439E88A0
void* sub_00000001439E8BD0(int*);   // 0x00000001439E8BD0
void sub_00000001439E8C00(int*);   // 0x00000001439E8C00
bool sub_00000001439E8C30(Object_1439E8C30*, int, int);   // 0x00000001439E8C30
void* sub_00000001439E8DE0(Object_1439E8DE0_1*);   // 0x00000001439E8DE0
void sub_00000001439E8F30(void*);   // 0x00000001439E8F30
bool sub_00000001439E8F90(Object_1439E8F90*, void*, int);   // 0x00000001439E8F90
void sub_00000001439E91A0(Object_1439E91A0*, int, void*, int);   // 0x00000001439E91A0
void SetThreadName(char const*);   // 0x00000001439E9DA0
void* sub_00000001439EBDC0(void*);   // 0x00000001439EBDC0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001439DB4B0
void sub_00000001439DB4B0(Object_1439DB4B0* pArg1)
{
    SetThreadName("Tracy Profiler");
    int g_208_296_a;
    void* g_208_296_b;
    g_208_296_a = 0x1F96;
    void* pLocal2;
    while ((pLocal2 = &pArg1->n18, !sub_00000001439E6EA0(pLocal2, 0)))
    {
        sub_0000000142A12C20(Made_142A11230(10));
    }
    sub_00000001439D5740();
    void* pLocal3 = sub_00000001439DFB20();
    void* pLocal4 = (void*)63;
    void* pLocal5 = (void*)strlen((const char*)pLocal3);
    void* pLocal6 = ((Object_1439DB4B0_1*)sub_0000000140590550(&pLocal5, &pLocal4))->p00;
    void* pLocal7 = (void*)GetHostInfo();
    void* pLocal8 = (void*)1023;
    void* pLocal9 = (void*)strlen((const char*)pLocal7);
    void* pLocal10 = ((Object_1439DB4B0_1*)sub_0000000140590550(&pLocal9, &pLocal8))->p00;
    void* pLocal11 = sub_00000001439DFEC0();
    unsigned char nLocal12 = 1;
    unsigned char nLocal13 = 0;
    Packet_1439DB4B0 tPacket;
    sub_00000001439E2800(tPacket.a00, pArg1->f00);
    sub_0000000140338080(tPacket.a08, tracy::GetInitTime());
    void* pLocal16 = &pArg1->n18;
    sub_0000000140338080(tPacket.a10, sub_00000001439E6EA0(pLocal16, 0));
    sub_00000001403380C0(tPacket.a18, pArg1->p10);
    sub_00000001403380C0(tPacket.a20, pArg1->p08);
    sub_00000001403380C0(tPacket.a28, pArg1->p28);
    sub_00000001403380C0(&tPacket.t30, pLocal11);
    sub_00000001439E2760(&tPacket.t30.n08, nLocal12);
    sub_00000001439E2760(&tPacket.t30.n09, nLocal13);
    memcpy(&((At_10*)&tPacket.t30)->b, pLocal3, (unsigned long long)pLocal6);
    memset((char*)&tPacket.t30 + 10 + (long long)pLocal6 * 1, 0, 64 - (long long)pLocal6);
    memcpy(&((At_74*)&tPacket.t30)->b, pLocal7, (unsigned long long)pLocal10);
    memset((char*)&tPacket.t30 + 74 + (long long)pLocal10 * 1, 0, 0x400 - (long long)pLocal10);
    Object_1439DB4B0_3 g_248_305_a;
    void* g_248_305_b;
    sub_00000001439E2460((Object_1439E2460*)(&g_248_305_a), (Object_1439E2460_1*)sub_00000001439E0580());
    int nLocal23;
    sub_00000001439E8BD0(&nLocal23);
    if (!sub_00000001439E8C30((Object_1439E8C30*)(&nLocal23), 0x1F96, 8))
    {
        for (;;)
        {
            if (sub_00000001439DB330())
            {
                void* pLocal24 = &pArg1->n32;
                store_14033F860(pLocal24, 1, 0);
                sub_00000001439E8C00(&nLocal23);
                return;
            }
            sub_00000001439DC770((Object_1439DC770_1*)pArg1, &g_248_305_a);
        }
    }
    pArg1->p40 = sub_00000001439DAA80((void*)4);
    void* pLocal25 = sub_0000000140335550((void*)4, pArg1->p40);
    sub_00000001439E8F30(pLocal25);
    void* pLocal26 = pArg1->p40;
    if (!sub_00000001439E8F90((Object_1439E8F90*)pLocal26, (void*)"255.255.255.255", 0x1F96))
    {
        void* pLocal27 = pArg1->p40;
        sub_00000001439E4ED0(pLocal27, 0);
        sub_00000001439DAAA0(pArg1->p40);
        pArg1->p40 = 0;
    }
    int nLocal28 = 0;
    Object_1439DB4B0_5* pLocal29 = (Object_1439DB4B0_5*)sub_00000001439DFEE0(pLocal3, (long long)pLocal6, &nLocal28);
    Object_1439DB4B0_4 tLocal30 = {};
    sub_00000001439E41A0(&tLocal30);
L_39DB8C8:;
    if (!pArg1->n48 && sub_00000001439DB330())
    {
        void* pLocal31 = &pArg1->n32;
        store_14033F860(pLocal31, 1, 0);
        sub_00000001439E8C00(&nLocal23);
        return;
    }
    pArg1->p38 = sub_00000001439E8DE0((Object_1439E8DE0_1*)(&nLocal23));
    if (pArg1->p38)
    {
    }
    else
    {
        if (pArg1->p40)
        {
            sub_0000000142A13B40(&g_208_296_b);
            int nLocal33 = 3;
            void* pLocal34;
            sub_00000001439E2380(&pLocal34, &nLocal33);
            void* pLocal35;
            if (sub_00000001439E2630(sub_0000000142A115F0(&pLocal35, &g_208_296_b, &tLocal30), &pLocal34))
            {
                tLocal30.p00 = g_208_296_b;
                void* pLocal36 = sub_0000000142A13C00(&g_248_305_b);
                void* pLocal39;
                void* pLocal38;
                auto xTmp7 = (char*)sub_0000000142A137E0(sub_00000001439E3230(&pLocal38, sub_0000000142A13CE0(pLocal36, &pLocal39)));
                pLocal29->n08 = (int)(long long)(xTmp7 - (char*)pArg1->p28);
                void* pLocal40 = pArg1->p40;
                sub_00000001439E91A0((Object_1439E91A0*)pLocal40, 0x1F96, pLocal29, nLocal28);
            }
        }
        goto L_39DB8C8;
    }
    void* pLocal41 = pArg1->p38;
    char aLocal43[8];
    unsigned char nLocal42 = (unsigned char)sub_00000001439E8810(pLocal41, aLocal43, 8, 0x7D0);
    if (!nLocal42 || memcmp(aLocal43, (const void*)"TracyPrfARM", 8))
    {
        void* pLocal44 = pArg1->p38;
        sub_00000001439E4E30(pLocal44, 0);
        sub_00000001439DAAA0(pArg1->p38);
        pArg1->p38 = 0;
        goto L_39DB8C8;
    }
    void* pLocal45 = pArg1->p38;
    int nLocal46;
    nLocal42 = (unsigned char)sub_00000001439E8810(pLocal45, &nLocal46, 4, 0x7D0);
    if (!nLocal42)
    {
        void* pLocal47 = pArg1->p38;
        sub_00000001439E4E30(pLocal47, 0);
        sub_00000001439DAAA0(pArg1->p38);
        pArg1->p38 = 0;
        goto L_39DB8C8;
    }
    if (nLocal46 != 25)
    {
        unsigned char nLocal48 = 2;
        void* pLocal49 = pArg1->p38;
        ((Socket*)pLocal49)->Send(&nLocal48, 1);
        void* pLocal50 = pArg1->p38;
        sub_00000001439E4E30(pLocal50, 0);
        sub_00000001439DAAA0(pArg1->p38);
        pArg1->p38 = 0;
        goto L_39DB8C8;
    }
    unsigned long long nLocal51 = sub_000000014033C580();
    sub_00000001439DC770((Object_1439DC770_1*)pArg1, &g_248_305_a);
    void* pLocal52 = &pArg1->n120;
    sub_000000014033E4A0(pLocal52, 1, 3);
    void* pLocal53 = &pArg1->n118;
    store_14033F860(pLocal53, 1, 3);
    unsigned char nLocal54 = 1;
    void* pLocal55 = pArg1->p38;
    ((Socket*)pLocal55)->Send(&nLocal54, 1);
    sub_00000001439EBDC0(pArg1->p78);
    void* pLocal56 = pArg1->p38;
    ((Socket*)pLocal56)->Send(&tPacket, 0x47A);
    pArg1->p50 = 0;
    pArg1->p60 = 0;
    pArg1->p68 = 0;
    pArg1->p70 = 0;
    void* pLocal57 = &pArg1->n110;
    Object_1439DB4B0_6 tLocal58;
    tLocal58.n00 = (unsigned long long)sub_000000014033EA30(pLocal57, 0);
    tLocal58.n08 = nLocal51;
    void* pLocal59 = pArg1->p38;
    ((Socket*)pLocal59)->Send(&tLocal58, 16);
    sub_00000001439E6EF0(&pArg1->n128);
    void* pLocal60 = &pArg1->n130;
    Object_1439DB4B0_7* pLocal61 = (Object_1439DB4B0_7*)sub_00000001439E6840(pLocal60);
    void* pLocal62 = sub_00000001439E6D40(pLocal60);
    for (; pLocal61 != pLocal62; pLocal61 = (Object_1439DB4B0_7*)(&pLocal61->n20))
    {
        Object_1439DB4B0_8* pLocal63 = (Object_1439DB4B0_8*)pLocal61;
        E8 nLocal64 = (E8)(unsigned char)sub_00000001439E2660(&pLocal63->n00);
        if (nLocal64 == (E8)6)
        {
            void* pLocal65 = sub_00000001439E2720(&pLocal63->n09);
            sub_00000001439DB360(pArg1, pLocal65, pLocal65, (E8)63);
        }
        sub_00000001439DDA80(pArg1, pLocal63, (void*)((long long*)((void*)"\t"))[(unsigned int)(int)nLocal64]);
    }
    sub_00000001439E7D20(&pArg1->n128);
    int nLocal66 = 0;
    for (;;)
    {
        sub_00000001439DEAA0((Object_1439DEAA0*)pArg1);
        int nLocal67 = sub_00000001439DC9A0((Object_1439DC9A0*)pArg1, &g_248_305_a);
        int nLocal68 = sub_00000001439DD490((Object_1439DD490*)pArg1);
        if (nLocal67 == 1 || nLocal68 == 1)
        {
            break;
        }
        else
        {
            if (nLocal67 == 2 && nLocal68 == 2)
            {
                if (sub_00000001439DB330())
                {
                    break;
                }
                if (pArg1->n88 != pArg1->n8C && !sub_00000001439DDAD0((Object_1439DDAD0*)pArg1))
                {
                    break;
                }
                if (nLocal66 == 500)
                {
                    Object_1439DB4B0_9 tLocal69;
                    tLocal69.n08 = 37;
                    sub_00000001439DDA80(pArg1, &tLocal69.n08, (void*)((long long*)((void*)"\t"))[(unsigned int)tLocal69.n08]);
                    if (!sub_00000001439DDAD0((Object_1439DDAD0*)pArg1))
                    {
                        break;
                    }
                    nLocal66 = 0;
                }
                else
                {
                    ++nLocal66;
                    sub_0000000142A12C20(Made_142A11230(10));
                }
            }
            else
            {
                nLocal66 = 0;
            }
        }
        unsigned char nLocal70 = 1;
        while (sub_00000001439E88A0((Object_1439E88A0*)pArg1->p38) && nLocal70)
        {
            nLocal70 = (unsigned char)((Profiler*)pArg1)->HandleServerQuery();
        }
        if (!nLocal70)
        {
            break;
        }
    }
    if (sub_00000001439DB330())
    {
    }
    else
    {
        void* pLocal71 = &pArg1->n118;
        store_14033F860(pLocal71, 0, 3);
        pArg1->n88 = 0;
        pArg1->n8C = 0;
        void* pLocal72 = pArg1->p38;
        sub_00000001439E4E30(pLocal72, 0);
        sub_00000001439DAAA0(pArg1->p38);
        pArg1->p38 = 0;
        goto L_39DB8C8;
    }
    for (;;)
    {
        int nLocal73 = sub_00000001439DC9A0((Object_1439DC9A0*)pArg1, &g_248_305_a);
        int nLocal74 = sub_00000001439DD490((Object_1439DD490*)pArg1);
        if (nLocal73 == 1 || nLocal74 == 1)
        {
            void* pLocal75 = &pArg1->n32;
            store_14033F860(pLocal75, 1, 0);
            sub_00000001439E8C00(&nLocal23);
            return;
        }
        else
        {
            if (nLocal73 == 2 && nLocal74 == 2)
            {
                if (pArg1->n88 != pArg1->n8C)
                {
                    sub_00000001439DDAD0((Object_1439DDAD0*)pArg1);
                }
                break;
            }
        }
        while (sub_00000001439E88A0((Object_1439E88A0*)pArg1->p38))
        {
            if (!((Profiler*)pArg1)->HandleServerQuery())
            {
                void* pLocal76 = &pArg1->n32;
                store_14033F860(pLocal76, 1, 0);
                sub_00000001439E8C00(&nLocal23);
                return;
            }
        }
    }
    Object_1439DB4B0_10 tLocal77;
    sub_0000000140338050(&tLocal77, 36);
    if (!sub_00000001439DDBF0((Object_1439DDBF0*)pArg1, (unsigned long long)(&tLocal77), (void*)1))
    {
        void* pLocal78 = &pArg1->n32;
        store_14033F860(pLocal78, 1, 0);
        sub_00000001439E8C00(&nLocal23);
        return;
    }
    for (;;)
    {
        if (sub_00000001439E88A0((Object_1439E88A0*)pArg1->p38))
        {
            while (sub_00000001439E88A0((Object_1439E88A0*)pArg1->p38))
            {
                if (!((Profiler*)pArg1)->HandleServerQuery())
                {
                    void* pLocal79 = &pArg1->n32;
                    store_14033F860(pLocal79, 1, 0);
                    sub_00000001439E8C00(&nLocal23);
                    return;
                }
            }
            while (!sub_00000001439DC9A0((Object_1439DC9A0*)pArg1, &g_248_305_a))
            {
            }
            while (!sub_00000001439DD490((Object_1439DD490*)pArg1))
            {
            }
            if (pArg1->n88 != pArg1->n8C && !sub_00000001439DDAD0((Object_1439DDAD0*)pArg1))
            {
                void* pLocal80 = &pArg1->n32;
                store_14033F860(pLocal80, 1, 0);
                sub_00000001439E8C00(&nLocal23);
                return;
            }
        }
        else
        {
            if (pArg1->n88 != pArg1->n8C)
            {
                sub_00000001439DDAD0((Object_1439DDAD0*)pArg1);
            }
            sub_0000000142A12C20(Made_142A11230(10));
        }
    }
    sub_00000001439E8C00(&nLocal23);
}
