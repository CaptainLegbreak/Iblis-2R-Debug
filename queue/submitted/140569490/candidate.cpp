// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14056A5C0;
struct Object_140569490;
struct Object_140569490_1;
struct Object_140569490_2;
struct Object_140569490_3;
struct Object_140569490_4;
struct Object_140569490_5;
struct Object_140569490
{
    void* _unk0x00[5];
};
struct Object_140569490_1
{
    void* _unk0x00[12];
};
struct Object_140569490_2
{
    void* _unk0x00[5];
};
struct Object_140569490_3
{
    void* _unk0x00[12];
};
struct Object_140569490_4
{
    long long _unk0x00[1022];
};
struct Object_140569490_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
int sub_00000001403A66D0(int);   // 0x00000001403A66D0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_000000014056A5C0(Object_14056A5C0*, void*, unsigned char);   // 0x000000014056A5C0
void sub_000000014056BEC0(void*, void*, void*);   // 0x000000014056BEC0
void sub_000000014056C070(void*, void*, int, void*);   // 0x000000014056C070
void* sub_000000014056C7A0(int);   // 0x000000014056C7A0
void* sub_0000000140571040(void*);   // 0x0000000140571040
int sub_0000000140571070(int);   // 0x0000000140571070
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_00000001405718B0(void*);   // 0x00000001405718B0
void sub_00000001405718F0(void*);   // 0x00000001405718F0
void sub_0000000140572210(void*);   // 0x0000000140572210
void sub_0000000140572230(void*);   // 0x0000000140572230
void sub_0000000140572470(void*, void*);   // 0x0000000140572470
bool sub_0000000140572830(void*, void*);   // 0x0000000140572830
void* sub_0000000140572AB0(void*, void*);   // 0x0000000140572AB0
void* sub_0000000140572C80(void*);   // 0x0000000140572C80
void sub_0000000140572E20(void*);   // 0x0000000140572E20
void sub_00000001405777C0(void*, void*);   // 0x00000001405777C0
bool sub_0000000140577BB0(void*);   // 0x0000000140577BB0
bool sub_0000000140577BF0(void*);   // 0x0000000140577BF0
void sub_0000000140577D10(void*, void*);   // 0x0000000140577D10
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
int StatsGetStatsInList(void*, void*, int);   // 0x00000001409156D0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
unsigned short sub_0000000140B15DB0(void*, void*, int);   // 0x0000000140B15DB0
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
void sub_000000014294DFB0();   // 0x000000014294DFB0
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00

// 0x0000000140569490
void sub_0000000140569490(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140569490 tLocal1;
    sub_00000001405718F0(&tLocal1);
    if (pArg3)
    {
        short nLocal2 = (short)sub_0000000140B15DB0(pArg3, (void*)"StatsList#Count", -1);
        short nLocal3 = 0;
        for (; nLocal3 < nLocal2; ++nLocal3)
        {
            int nLocal4 = sub_0000000140B15E90(pArg3, (void*)"StatsList#ListFlag", nLocal3);
            Object_140569490_1 tLocal5;
            sub_00000001405715E0(&tLocal5);
            sub_00000001404109E0(&tLocal5, (void*)"StatsList#ListFlag%u", sub_0000000140571070(nLocal4));
            Object_140569490_2 tLocal6;
            sub_00000001405718B0(&tLocal6);
            sub_000000014056BEC0(c_str(&tLocal5), &tLocal6, pArg3);
            if (!sub_0000000140577BB0(&tLocal6))
            {
                void* pLocal7 = sub_0000000140571040(&tLocal6);
                sub_0000000140572470(sub_0000000140572AB0(&tLocal1, &nLocal4), pLocal7);
            }
            sub_0000000140572210(&tLocal6);
            ((Array_140572060*)(&tLocal5))->Array_140572060::~Array_140572060();
        }
    }
    unsigned char nLocal8 = 0;
    if (pArg2)
    {
        nLocal8 = sub_00000001409F4340(pArg2) ? true : false;
        int nLocal9 = 0;
        for (; nLocal9 < 32; ++nLocal9)
        {
            unsigned int nLocal10 = 1 << nLocal9;
            if (nLocal10 > 0x10000)
            {
                break;
            }
            void* pLocal11 = sub_0000000140912C50(pArg2, sub_00000001403A66D0(nLocal10));
            if (pLocal11)
            {
                Object_140569490_3 tLocal12;
                sub_00000001405715E0(&tLocal12);
                sub_00000001404109E0(&tLocal12, (void*)"StatsList#ListFlag%u", nLocal10);
                unsigned short nLocal13 = 1022;
                Object_140569490_4 tLocal15;
                int nLocal14 = StatsGetStatsInList(pLocal11, &tLocal15, 1022);
                unsigned int nLocal16 = nLocal10;
                void* pLocal17 = sub_0000000140572AB0(&tLocal1, &nLocal16);
                void* pLocal18 = c_str(&tLocal12);
                sub_000000014056C070(pLocal18, &tLocal15, nLocal14, pLocal17);
                ((Array_140572060*)(&tLocal12))->Array_140572060::~Array_140572060();
            }
        }
    }
    if (!sub_0000000140577BF0(&tLocal1))
    {
        sub_000000014294DFB0();
        void* pLocal19 = &tLocal1;
        void* pLocal20;
        sub_00000001405777C0(pLocal19, &pLocal20);
        void* pLocal21;
        sub_0000000140577D10(pLocal19, &pLocal21);
        for (; sub_0000000140572830(&pLocal20, &pLocal21); sub_0000000140572E20(&pLocal20))
        {
            Object_140569490_5* pLocal22 = (Object_140569490_5*)sub_0000000140572C80(&pLocal20);
            int nLocal23 = pLocal22->n00;
            void* pLocal24 = &pLocal22->n08;
            void* pLocal25 = sub_000000014056C7A0(nLocal23);
            if (sub_0000000142959C00_CollapsingHeader((char const*)pLocal25, 0))
            {
                sub_000000014056A5C0((Object_14056A5C0*)pArg1, pLocal24, nLocal8);
            }
        }
    }
    sub_0000000140572230(&tLocal1);
}
