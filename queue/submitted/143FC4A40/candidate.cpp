// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_143FC6DB0;
struct Object_14041E4B0;
struct Object_14041E610;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1406BDE90;
struct Object_14141D640;
struct Object_143FC4A40;
struct Object_143FC4A40_1;
struct Object_143FC4A40_2;
struct Object_143FC4A40_3;
struct Object_143FC4A40
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143FC4A40_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_143FC4A40_2
{
    void* _unk0x00[2];
};
struct Object_143FC4A40_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

struct Vector_143FC6DB0
{
    Element_143FC6DB0& operator[](unsigned long long);   // 0x0000000143FC6DB0
    void* _unk0x00[1];
};
int sub_00000001403487C0();   // 0x00000001403487C0
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
int sub_000000014041E670(void*);   // 0x000000014041E670
void sub_00000001406BDE90(Object_1406BDE90*, int, int);   // 0x00000001406BDE90
void* sub_000000014141D4C0(void*, void*, void*);   // 0x000000014141D4C0
// iblis: differs the result is used here
bool sub_000000014141D640(Object_14141D640*);   // 0x000000014141D640
void* sub_0000000143FC8650(void*);   // 0x0000000143FC8650

// 0x0000000143FC4A40
bool sub_0000000143FC4A40(void* pArg1, Object_143FC4A40* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg4;
    int nLocal2 = nArg3;
    int nLocal3 = 6;
    int nLocal4 = sub_00000001403487C0() - 49;
    if (sub_000000014041E520(pArg2) < nLocal1)
    {
        pArg2->n00 = 6;
        pArg2->n08 = pArg2->n08 + nLocal1 - pArg2->n00;
    }
    if (sub_000000014041E670(pArg2) < nLocal3)
    {
        pArg2->n04 = 6;
        pArg2->n0C = pArg2->n0C + nLocal3 - pArg2->n04;
    }
    if (sub_000000014041E610((Object_14041E610*)pArg2) >= nLocal2)
    {
        int nLocal5 = sub_000000014041E610((Object_14041E610*)pArg2) - (nLocal2 - 1);
        pArg2->n00 -= nLocal5;
    }
    if (sub_000000014041E4B0((Object_14041E4B0*)pArg2) >= nLocal4)
    {
        int nLocal6 = sub_000000014041E4B0((Object_14041E4B0*)pArg2) - nLocal4;
        pArg2->n04 -= nLocal6;
    }
    int nLocal7 = 0;
    unsigned char nLocal8 = 1;
    while (nLocal8 && (void*)(long long)nLocal7 < sub_0000000143FC8650(pArg1))
    {
        nLocal8 = 0;
        int nLocal9 = 0;
        for (; (void*)(long long)nLocal9 < sub_0000000143FC8650(pArg1); ++nLocal9)
        {
            void* pLocal10 = pArg1;
            if (((Object_143FC4A40_1*)&((Vector_143FC6DB0*)pLocal10)->operator[]((long long)nLocal9))->n10 == -1)
            {
                continue;
            }
            void* pLocal11 = pArg1;
            Object_143FC4A40_2 tLocal12;
            if (!sub_000000014141D640((Object_14141D640*)sub_000000014141D4C0(&tLocal12, pArg2, &((Vector_143FC6DB0*)pLocal11)->operator[]((long long)nLocal9))))
            {
                void* pLocal13 = pArg1;
                volatile int nLocal14 = sub_000000014041E670(&((Vector_143FC6DB0*)pLocal13)->operator[]((long long)nLocal9));
                void* pLocal16;
                int nLocal15 = nLocal14 - ((Object_143FC4A40_3*)sub_000000014041E630((Object_14041E630_1*)pArg2, (Object_14041E630*)(&pLocal16)))->n04 - 1;
                int nLocal17 = sub_000000014041E520(pArg2);
                sub_00000001406BDE90((Object_1406BDE90*)pArg2, nLocal17, nLocal15);
                nLocal8 = 1;
            }
        }
        ++nLocal7;
    }
    return true;
}
