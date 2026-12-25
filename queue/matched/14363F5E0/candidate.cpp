// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143643620;
struct Object_143643800;
struct Object_143643990;
struct Object_143643990_1;
struct Object_143645160;
struct Object_143645160_1;
struct Object_143645670;
struct Object_14365E090_1;
struct Object_14365E090_2;
struct Object_14365E090_3;
struct Object_14365E5F0;
struct Object_14363F5E0;
struct Object_14363F5E0_1;
struct Object_14363F5E0_2;
struct Object_14363F5E0_3;
struct Object_14363F5E0_4;
struct Object_14363F5E0_5;
struct Object_14363F5E0_6;
struct Object_14363F5E0_7;
struct Object_14363F5E0
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    unsigned int n60;                   // 0x60
    char _unk0x64[0x4];
    void* p68;                          // 0x68
    unsigned int n70;                   // 0x70
};
struct Object_14363F5E0_1
{
    void* _unk0x00[36];
};
struct Object_14363F5E0_2
{
    long long _unk0x00[3];
};
struct Object_14363F5E0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1FF];
};
struct Object_14363F5E0_4
{
    int n00;                            // 0x00
    unsigned char a04[1];
};
struct Object_14363F5E0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x11];
};
struct Object_14363F5E0_6
{
    unsigned int n00;                   // 0x00
};
struct Object_14363F5E0_7
{
    unsigned int n00;                   // 0x00
};

void sub_0000000143640750(Object_143645160*, Object_143645160_1*, unsigned int, unsigned int*, unsigned int*);   // 0x0000000143640750
void* sub_0000000143643620(Object_143643620*);   // 0x0000000143643620
void sub_0000000143643800(Object_143643800*);   // 0x0000000143643800
bool sub_0000000143643990(Object_143643990*, Object_143643990_1*);   // 0x0000000143643990
void* sub_0000000143645630(void*);   // 0x0000000143645630
void* sub_0000000143645650(void*);   // 0x0000000143645650
void sub_0000000143645670(Object_143645670*, void**);   // 0x0000000143645670
void sub_000000014365E090(Object_14365E5F0*, Object_14365E090_1*, Object_14365E090_1*, Object_14365E090_2**, Object_14365E090_2**, Object_14365E090_3*, Object_14365E090_3*);   // 0x000000014365E090

// 0x000000014363F5E0
void sub_000000014363F5E0(Object_14363F5E0* pArg1, void* pArg2, void* pArg3, Object_14363F5E0_6* pArg4, Object_14363F5E0_7* pArg5)
{
    void* pLocal1 = pArg1->p58;
    unsigned int nLocal2 = 0;
    unsigned int nLocal3 = 0;
    sub_0000000143640750((Object_143645160*)pArg2, (Object_143645160_1*)pLocal1, pArg1->n60, &nLocal2, &nLocal3);
    void* pLocal4 = pArg1->p68;
    Object_14363F5E0_1 tLocal5;
    sub_0000000143643620((Object_143643620*)(&tLocal5));
    unsigned char nLocal6 = 0;
    unsigned int nLocal7 = 0;
    unsigned int nLocal8 = 0;
    for (; nLocal7 < pArg1->n70; ++nLocal7)
    {
        nLocal8 = 0;
        for (; nLocal8 < 21; ++nLocal8)
        {
            Object_14363F5E0_4* pLocal9 = (Object_14363F5E0_4*)((Object_14363F5E0_2*)(&((Object_14363F5E0_3*)pLocal4)[nLocal7].n00) + nLocal8);
            if (!pLocal9->n00)
            {
                nLocal6 = 1;
                break;
            }
            if (pLocal9->a04[0] != ((unsigned char*)pArg2)[0])
            {
                continue;
            }
            void* pLocal10 = pLocal9->a04;
            if (sub_0000000143643990((Object_143643990*)pLocal10, (Object_143643990_1*)pArg2))
            {
                continue;
            }
            void* pLocal11 = pLocal9->a04;
            sub_0000000143645670((Object_143645670*)(&tLocal5), &pLocal11);
        }
        if (nLocal6)
        {
            break;
        }
    }
    void* pLocal12 = sub_0000000143645650(&tLocal5);
    void* pLocal13 = sub_0000000143645630(&tLocal5);
    void* pLocal14 = &((Object_14363F5E0_5*)pLocal1)[nLocal3].n00;
    void* pLocal15 = &((Object_14363F5E0_5*)pLocal1)[nLocal2].n00;
    sub_000000014365E090((Object_14365E5F0*)pArg3, (Object_14365E090_1*)pLocal15, (Object_14365E090_1*)pLocal14, (Object_14365E090_2**)pLocal13, (Object_14365E090_2**)pLocal12, 0, 0);
    if (pArg4)
    {
        pArg4->n00 = nLocal7;
    }
    if (pArg5)
    {
        pArg5->n00 = nLocal8;
    }
    sub_0000000143643800((Object_143643800*)(&tLocal5));
}
