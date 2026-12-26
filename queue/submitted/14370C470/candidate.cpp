// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Element_14370E310;
struct Object_14370DB10;
struct Object_14370EC40_1;
struct Object_14370C470;
struct Object_14370C470_1;
struct Object_14370C470_2;
struct Object_14370C470_3;
struct Object_14370C470_4;
struct Object_14370C470_5;
struct Object_14370C470_6;
struct Object_14370C470_7;
struct Object_14370C470_8;
struct Object_14370C470_9;
struct Object_14370C470_10;
struct Object_14370C470
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x16];
};
struct Object_14370C470_1
{
    char _unk0x00[0x100098];
    unsigned char n100098;              // 0x100098
    char _unk0x100099[0x7F];
    unsigned char n100118;              // 0x100118
};
struct Object_14370C470_2
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_14370C470_3
{
    long long _unk0x00[15];
};
struct Object_14370C470_4
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x42];
    unsigned char n4C;                  // 0x4C
};
struct Object_14370C470_5
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14370C470_6
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};
struct Object_14370C470_7
{
    void* _unk0x00[2];
};
struct Object_14370C470_8
{
    void* p00;                          // 0x00
};
struct Object_14370C470_9
{
};
struct Object_14370C470_10
{
    void* _unk0x00[2];
};

struct Array_14370E310
{
    Element_14370E310& operator[](unsigned long long);   // 0x000000014370E310
    void* _unk0x00[1];
};
struct Object_14370E830
{
    void* get(void*, unsigned short, unsigned char);   // 0x000000014370E830
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_000000014824BCF0[];   // 0x000000014824BCF0
extern char g_000000014B0860C0[];   // 0x000000014B0860C0
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
int sub_000000014370C290(int);   // 0x000000014370C290
void* sub_000000014370DB10(Object_14370DB10*, unsigned char*, void**);   // 0x000000014370DB10
void sub_000000014370DBF0(void*, void*, void*);   // 0x000000014370DBF0
void* sub_000000014370E370(void*, void*);   // 0x000000014370E370
void sub_000000014370E710(void*, void*, void*, int);   // 0x000000014370E710
void sub_000000014370EC40(Object_14370EC40_1*, unsigned char, unsigned char, int);   // 0x000000014370EC40
void* sub_000000014370FF60(void*);   // 0x000000014370FF60
void* sub_00000001437109A0(void*);   // 0x00000001437109A0
void* sub_0000000143710B10(void*);   // 0x0000000143710B10
void* sub_0000000143711AD0(void*);   // 0x0000000143711AD0
// iblis: differs the caller takes 8 bytes
extern "C" int memcmp(const void*, const void*, unsigned long long);
int sub_0000000143B712A0(int, void*, int);   // 0x0000000143B712A0
int sub_0000000143B72250(int, void*);   // 0x0000000143B72250

// 0x000000014370C470
unsigned char sub_000000014370C470(void* pArg1, unsigned char nArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    Object_14370C470 tLocal2;
    if (!sub_0000000143B72250(nArg3, &tLocal2))
    {
        Object_14370C470_1* pLocal3 = (Object_14370C470_1*)sub_000000014370E370(g_000000014B0860C0, &nArg3);
        int nLocal4 = (int)(long long)sub_0000000143711AD0(&pLocal3->n100118) - 1;
        void* pLocal5 = &((Object_14370C470_2*)sub_00000001437109A0(&pLocal3->n100118))->n78;
        int nLocal6 = nArg3;
        int nLocal7 = sub_0000000143B712A0(nLocal6, pLocal5, nLocal4);
        if (nLocal7 > 0)
        {
            *(Object_14370C470_3*)&((Array_14370E310*)(&pLocal3->n100118))->operator[](0) = *(Object_14370C470_3*)(&pLocal3->n100098);
            unsigned long long nLocal8 = 0;
            for (; nLocal8 < (unsigned long long)(long long)nLocal7 && (void*)nLocal8 < (char*)sub_0000000143711AD0(&pLocal3->n100118) - 1; ++nLocal8)
            {
                void* pLocal9 = &pLocal3->n100118;
                Object_14370C470_6* pLocal10 = (Object_14370C470_6*)&((Array_14370E310*)pLocal9)->operator[](nLocal8);
                void* pLocal11 = &pLocal3->n100118;
                Object_14370C470_4* pLocal12 = (Object_14370C470_4*)&((Array_14370E310*)pLocal11)->operator[](nLocal8 + 1);
                if (!pLocal12->n4C)
                {
                    continue;
                }
                if (!memcmp(pLocal10, pLocal12, 120))
                {
                    continue;
                }
                Object_14370C470_9 tLocal21 = {};
                void* pLocal13 = g_000000014824BCF0;
                Object_14370C470_5* pLocal14 = (Object_14370C470_5*)sub_000000014370FF60(pLocal13);
                void* pLocal15 = sub_0000000143710B10(pLocal13);
                for (; pLocal14 != pLocal15; pLocal14 = (Object_14370C470_5*)(&pLocal14->n04))
                {
                    int nLocal16 = pLocal14->n00;
                    if ((pLocal10->n00 & nLocal16) != (pLocal12->n00 & nLocal16))
                    {
                        int nLocal17 = pLocal12->n00 & nLocal16 ? 19 : 20;
                        int nLocal18 = sub_000000014370C290(nLocal16);
                        sub_00000001436F0FF0(pArg1, nLocal17, (void*)(long long)(char)nArg2, (void*)(long long)nLocal18, 0, 0);
                    }
                }
                Object_14370C470_7 tLocal19;
                sub_000000014370DB10((Object_14370DB10*)(&tLocal19), &nArg2, &pArg1);
                void* pLocal22;
                void* pLocal20 = ((Object_14370C470_8*)((Object_14370E830*)(&tLocal21))->get(&pLocal22, pLocal12->n04, tLocal2.n08))->p00;
                void* pLocal24;
                void* pLocal23 = ((Object_14370C470_8*)((Object_14370E830*)(&tLocal21))->get(&pLocal24, pLocal10->n04, tLocal2.n08))->p00;
                sub_000000014370E710(&tLocal19, pLocal23, pLocal20, 0);
                void* pLocal26;
                void* pLocal25 = ((Object_14370C470_8*)((Object_14370E830*)(&tLocal21))->get(&pLocal26, pLocal12->n06, tLocal2.n09))->p00;
                void* pLocal28;
                void* pLocal27 = ((Object_14370C470_8*)((Object_14370E830*)(&tLocal21))->get(&pLocal28, pLocal10->n06, tLocal2.n09))->p00;
                sub_000000014370E710(&tLocal19, pLocal27, pLocal25, 1);
                Object_14370C470_10 tLocal29;
                sub_000000014370DBF0(&tLocal29, &nArg2, &pArg1);
                sub_000000014370EC40((Object_14370EC40_1*)(&tLocal29), pLocal10->n08, pLocal12->n08, 2);
                sub_000000014370EC40((Object_14370EC40_1*)(&tLocal29), pLocal10->n09, pLocal12->n09, 3);
            }
            void* pLocal30 = &pLocal3->n100118;
            *(Object_14370C470_3*)(&pLocal3->n100098) = *(Object_14370C470_3*)&((Array_14370E310*)pLocal30)->operator[]((long long)nLocal7);
            nLocal1 = 1;
        }
    }
    return (unsigned char)nLocal1;
}
