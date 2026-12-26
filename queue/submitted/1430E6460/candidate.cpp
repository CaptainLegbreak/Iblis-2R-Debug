// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1430ED0E0;
struct Object_1430E7A60;
struct Object_1430E7B60;
struct Object_1430E7BC0;
struct Object_1430E7C20;
struct Object_1430EBC70;
struct Object_1430ED990;
struct Object_1430E6460;
struct Object_1430E6460_1;
struct Object_1430E6460_2;
struct Object_1430E6460_3;
struct Object_1430E6460_4;
struct Object_1430E6460_5;
struct Object_1430E6460_6;
struct Object_1430E6460_7;
struct Object_1430E6460_8;
struct Object_1430E6460_8;
struct Object_1430E6460_10;
struct Object_1430E6460_11;
struct Object_1430E6460_12;
struct Object_1430E6460_8;
struct Object_1430E6460_14;
struct Object_1430E6460_15;
struct Object_1430E6460_16;
struct Object_1430E6460_8;
struct Object_1430E6460_18;
struct Object_1430E6460_19;
struct Object_1430E6460_20;
struct Object_1430E6460_21;
struct Object_1430E6460_22;
struct Object_1430E6460_23;
struct Object_1430E6460_8;
struct Object_1430E6460_25;
struct Object_1430E6460_26;
struct Object_1430E6460_25;
struct Object_1430E6460_28;
struct Object_1430E6460_29;
struct Object_1430E6460_30;
struct Object_1430E6460_8;
struct Object_1430E6460
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1430E6460_1
{
    char _unk0x00[0x1D8];
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
};
struct Object_1430E6460_2
{
    char _unk0x00[0x68];
    Object_1430E6460_1* p68;            // 0x68
    Object_1430E6460_5* p70;            // 0x70
    char _unk0x78[0x8];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x17];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x3A7];
    unsigned char n440;                 // 0x440
    char _unk0x441[0x3A7];
    unsigned char n7E8;                 // 0x7E8
    char _unk0x7E9[0x17];
    int n800;                           // 0x800
    char _unk0x804[0x2AC];
    unsigned char nAB0;                 // 0xAB0
};
struct Object_1430E6460_3
{
    long long _unk0x00[2];
};
struct Object_1430E6460_4
{
    void* _unk0x00[5];
};
struct Object_1430E6460_5
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
#pragma pack(push, 4)
struct alignas(4) Object_1430E6460_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
#pragma pack(pop)
struct Object_1430E6460_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1430E6460_8
{
    void* _unk0x00[2];
};
struct Object_1430E6460_10
{
    long long _unk0x00[2];
};
struct Object_1430E6460_11
{
    void* _unk0x00[5];
};
#pragma pack(push, 4)
struct alignas(4) Object_1430E6460_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
#pragma pack(pop)
struct Object_1430E6460_14
{
    long long _unk0x00[2];
};
struct Object_1430E6460_15
{
    void* _unk0x00[5];
};
#pragma pack(push, 4)
struct alignas(4) Object_1430E6460_16
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
#pragma pack(pop)
struct Object_1430E6460_18
{
    int n00;                            // 0x00
};
struct Object_1430E6460_19
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_1430E6460_20
{
    long long _unk0x00[2];
};
struct Object_1430E6460_21
{
    void* _unk0x00[5];
};
struct Object_1430E6460_22
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1430E6460_23
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1430E6460_25
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1430E6460_26
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
};
struct Object_1430E6460_28
{
    long long _unk0x00[2];
};
struct Object_1430E6460_29
{
    void* _unk0x00[5];
};
struct Object_1430E6460_30
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

struct Vector_1430ED0E0
{
    Element_1430ED0E0& operator[](unsigned long long);   // 0x00000001430ED0E0
    void* _unk0x00[1];
};
extern char g_0000000147CBF8C0[];   // 0x0000000147CBF8C0
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, void*, unsigned char, unsigned char);   // 0x00000001430C0550
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001430DEEC0(void*, void*, int, int, int);   // 0x00000001430DEEC0
bool sub_00000001430E7A60(Object_1430E7A60*);   // 0x00000001430E7A60
int sub_00000001430E7B60(Object_1430E7B60*);   // 0x00000001430E7B60
int sub_00000001430E7BC0(Object_1430E7BC0*);   // 0x00000001430E7BC0
int sub_00000001430E7C20(Object_1430E7C20*);   // 0x00000001430E7C20
void* sub_00000001430E99A0(void*, void*);   // 0x00000001430E99A0
void* sub_00000001430EBC70(Object_1430EBC70*);   // 0x00000001430EBC70
void sub_00000001430EC950(void*, int, int);   // 0x00000001430EC950
void* sub_00000001430ED990(Object_1430ED990*, int);   // 0x00000001430ED990
void sub_00000001430EEFF0(void*, void*);   // 0x00000001430EEFF0
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself

// 0x00000001430E6460
void sub_00000001430E6460(Object_1430E6460_2* pArg1, Object_1430E6460_7* pArg2, void* pArg3)
{
    void* pLocal22;
    if (sub_00000001430E7A60((Object_1430E7A60*)pArg1))
    {
        int nLocal1 = sub_00000001430E7B60((Object_1430E7B60*)pArg1);
        int nLocal2 = sub_00000001430E7BC0((Object_1430E7BC0*)pArg1);
        int nLocal3 = sub_00000001430E7C20((Object_1430E7C20*)pArg1);
        unsigned char nLocal4 = 50;
        Object_1430E6460 tLocal5;
        tLocal5.n00 = pArg1->p68->n1D8;
        tLocal5.n04 = pArg1->p68->n1DC;
        void* pLocal6;
        sub_00000001430EC950(&pLocal6, tLocal5.n00, tLocal5.n04);
        int nLocal7 = 0;
        for (; nLocal7 < nLocal1; ++nLocal7)
        {
            sub_00000001430ED990((Object_1430ED990*)(&tLocal5), 2);
            Object_1430E6460_3 tLocal20 = {};
            void* pLocal8 = sub_00000001430EBC70((Object_1430EBC70*)(&pArg1->n80));
            Object_1430E6460_4 tLocal10;
            void* pLocal9 = &tLocal10;
            void* pLocal11 = sub_00000001430E99A0(pLocal9, pLocal6);
            unsigned char nLocal12 = pArg1->p70->n1E4;
            int nLocal13 = sub_0000000141023070(4, 1);
            Object_1430E6460_6 tLocal14;
            tLocal14.n00 = tLocal5.n00;
            tLocal14.n04 = tLocal5.n04;
            void* pLocal15 = (void*)(*(long long*)((char*)&tLocal14 + 0));
            void* pLocal16 = pLocal15;
            void* pLocal17 = pLocal16;
            void* pLocal18 = pLocal17;
            void* pLocal19 = pArg2->p10;
            Object_1430E6460_8 tLocal21;
            tLocal21 = *(Object_1430E6460_8*)(&tLocal20);
            sub_00000001430C0550(pLocal8, pLocal19, pLocal18, nLocal13, 9, nLocal12, &pLocal22, (void*)"Atmosphere Depth Downsample", 2, pLocal11, &tLocal21, 1, 0);
        }
        Object_1430E6460_10 tLocal32 = {};
        void* pLocal23 = &pArg1->n98;
        Object_1430E6460_11 tLocal25;
        void* pLocal24 = &tLocal25;
        void* pLocal26 = sub_00000001430E99A0(pLocal24, pLocal6);
        int nLocal27 = sub_0000000141023070(4, 1);
        Object_1430E6460_12 tLocal28;
        tLocal28.n00 = tLocal5.n00;
        tLocal28.n04 = tLocal5.n04;
        void* pLocal29 = (void*)(*(long long*)((char*)&tLocal28 + 0));
        void* pLocal30 = pLocal29;
        void* pLocal31 = pArg2->p10;
        Object_1430E6460_8 tLocal33;
        tLocal33 = *(Object_1430E6460_8*)(&tLocal32);
        sub_00000001430C0550(pLocal23, pLocal31, pLocal30, nLocal27, 9, nLocal4, &pLocal22, (void*)"Atmosphere Sample", 2, pLocal26, &tLocal33, 1, 0);
        if (nLocal2 >= 1)
        {
            Object_1430E6460_14 tLocal43 = {};
            void* pLocal34 = &pArg1->n440;
            Object_1430E6460_15 tLocal36;
            void* pLocal35 = &tLocal36;
            void* pLocal37 = sub_00000001430E99A0(pLocal35, pLocal6);
            int nLocal38 = sub_0000000141023070(4, 1);
            Object_1430E6460_16 tLocal39;
            tLocal39.n00 = tLocal5.n00;
            tLocal39.n04 = tLocal5.n04;
            void* pLocal40 = (void*)(*(long long*)((char*)&tLocal39 + 0));
            void* pLocal41 = pLocal40;
            void* pLocal42 = pArg2->p10;
            Object_1430E6460_8 tLocal44;
            tLocal44 = *(Object_1430E6460_8*)(&tLocal43);
            sub_00000001430C0550(pLocal34, pLocal42, pLocal41, nLocal38, 9, nLocal4, &pLocal22, (void*)"Atmosphere Blur", 2, pLocal37, &tLocal44, 1, 0);
        }
        int nLocal45 = nLocal1 - 1;
        nLocal3 = ((Object_1430E6460_18*)sub_00000001403BE3A0(&nLocal3, &nLocal45))->n00;
        int nLocal46 = 0;
        for (; nLocal46 < nLocal3; ++nLocal46)
        {
            void* pLocal47 = &pArg1->n80;
            Object_1430E6460_19* pLocal48 = (Object_1430E6460_19*)&((Vector_1430ED0E0*)pLocal47)->operator[]((long long)(nLocal1 - nLocal46 - 2));
            Object_1430E6460_23* pLocal49 = (Object_1430E6460_23*)(&pLocal48->n1D8);
            Object_1430E6460_20 tLocal60 = {};
            void* pLocal50 = sub_00000001430EBC70((Object_1430EBC70*)(&pArg1->n7E8));
            Object_1430E6460_21 tLocal52;
            void* pLocal51 = &tLocal52;
            void* pLocal53 = sub_00000001430E99A0(pLocal51, pLocal6);
            int nLocal54 = sub_0000000141023070(4, 1);
            Object_1430E6460_22 tLocal55;
            tLocal55.n00 = pLocal49->n00;
            tLocal55.n04 = pLocal49->n04;
            void* pLocal56 = (void*)(*(long long*)((char*)&tLocal55 + 0));
            void* pLocal57 = pLocal56;
            void* pLocal58 = pLocal57;
            void* pLocal59 = pArg2->p10;
            Object_1430E6460_8 tLocal61;
            tLocal61 = *(Object_1430E6460_8*)(&tLocal60);
            sub_00000001430C0550(pLocal50, pLocal59, pLocal58, nLocal54, 9, nLocal4, &pLocal22, (void*)"Atmosphere Upsample", 2, pLocal53, &tLocal61, 1, 0);
        }
        Object_1430E6460_25 tLocal62;
        tLocal62 = *(Object_1430E6460_25*)(&((Object_1430E6460_26*)g_0000000147CBF8C0)[pArg1->n800].n04);
        void* pLocal63 = &pArg1->nAB0;
        void* pLocal64 = operator new(0x620);
        sub_00000001430EEFF0(pLocal63, pLocal64 ? sub_00000001430DEEC0(pLocal64, pArg2, tLocal62.n00, tLocal62.n04, tLocal62.n08) : 0);
        return;
    }
    Object_1430E6460_28 tLocal74 = {};
    void* pLocal65 = &pArg1->n98;
    Object_1430E6460_29 tLocal67;
    void* pLocal66 = &tLocal67;
    void* pLocal68 = sub_0000000142C86A90(pLocal66, 0);
    int nLocal69 = sub_0000000141023070(4, 1);
    Object_1430E6460_30 tLocal70;
    tLocal70.n00 = 4;
    tLocal70.n04 = 4;
    void* pLocal71 = (void*)(*(long long*)((char*)&tLocal70 + 0));
    void* pLocal72 = pLocal71;
    void* pLocal73 = pArg2->p10;
    Object_1430E6460_8 tLocal75;
    tLocal75 = *(Object_1430E6460_8*)(&tLocal74);
    sub_00000001430C0550(pLocal65, pLocal73, pLocal72, nLocal69, 9, 31, &pLocal22, (void*)"Atmosphere Sample", 2, pLocal68, &tLocal75, 1, 0);
}
