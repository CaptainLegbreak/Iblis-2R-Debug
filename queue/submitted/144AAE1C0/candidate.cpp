// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144AAF3D0;
struct Object_144AAF4B0;
struct Object_144AAF710;
struct Object_144AAF710_2;
struct Object_144AAF890;
struct Object_144AB00F0;
struct Object_144AB17E0_1;
struct Object_144AB1940_1;
struct Object_144AAE1C0;
struct Object_144AAE1C0_1;
struct Object_144AAE1C0_2;
struct Object_144AAE1C0_3;
struct Object_144AAE1C0_4;
struct Object_144AAE1C0_5;
struct Object_144AAE1C0_6;
struct Object_144AAE1C0_7;
struct Object_144AAE1C0_8;
struct Object_144AAE1C0_9;
struct Object_144AAE1C0_10;
struct Object_144AAE1C0
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2F];
};
struct Object_144AAE1C0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    int n68;                            // 0x68
    char _unk0x6C[0xC];
    void* p78;                          // 0x78
};
struct Object_144AAE1C0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x77];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xC0
};
struct Object_144AAE1C0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x57];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    void* p88;                          // 0x88
};
struct Object_144AAE1C0_4
{
    void* _unk0x00[2];
};
struct Object_144AAE1C0_5
{
    long long _unk0x00[28];
};
struct Object_144AAE1C0_6
{
    void* _unk0x00[2];
};
struct Object_144AAE1C0_7
{
    void* _unk0x00[2];
};
struct Object_144AAE1C0_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xA7];
    void* pB0;                          // 0xB0
};
struct Object_144AAE1C0_9
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_144AAE1C0_10
{
    long long _unk0x00[2];
};

extern char g_0000000144AB00D0[];   // 0x0000000144AB00D0
extern int g_000000014B896CCC;   // 0x000000014B896CCC
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
void sub_000000014359FF60(void*);   // 0x000000014359FF60
void* sub_0000000143665660();   // 0x0000000143665660
void* sub_0000000143666A60(void*, void*);   // 0x0000000143666A60
int sub_0000000143668DC0(void*, int, ...);   // 0x0000000143668DC0
void* sub_0000000144AAF3D0(Object_144AAF3D0*, void*, void*, void*, void*);   // 0x0000000144AAF3D0
void sub_0000000144AAF4B0(Object_144AAF4B0*);   // 0x0000000144AAF4B0
void sub_0000000144AAF710(Object_144AAF710*, Object_144AAF710_2*, void*);   // 0x0000000144AAF710
bool sub_0000000144AAF890(Object_144AAF890*, int);   // 0x0000000144AAF890
void sub_0000000144AAFAB0(void*, void*, void*, void*);   // 0x0000000144AAFAB0
unsigned long long sub_0000000144AAFE40(void*, void*, void*, void*);   // 0x0000000144AAFE40
int sub_0000000144AAFEC0(void*, void*, void*, void*);   // 0x0000000144AAFEC0
bool sub_0000000144AB00F0(void*, Object_144AB00F0*);   // 0x0000000144AB00F0
void* sub_0000000144AB0C70(void*, void*, void*);   // 0x0000000144AB0C70
void* sub_0000000144AB0CE0(void*, void*, void*);   // 0x0000000144AB0CE0
void* sub_0000000144AB17E0(void*, void*, Object_144AB17E0_1*);   // 0x0000000144AB17E0
void* sub_0000000144AB1940(void*, void*, Object_144AB1940_1*);   // 0x0000000144AB1940
void sub_0000000144AB2A90(void*);   // 0x0000000144AB2A90
void* sub_0000000144AB2EB0(void*);   // 0x0000000144AB2EB0
void* sub_0000000144AB2F10(void*);   // 0x0000000144AB2F10
void sub_0000000144AB3300(void*, int, void*, void*);   // 0x0000000144AB3300

// 0x0000000144AAE1C0
int sub_0000000144AAE1C0(Object_144AAE1C0_3* pArg1, void* pArg2, Object_144AAE1C0_2* pArg3, void* pArg4, void* pArg5)
{
    Object_144AAE1C0 tLocal7;
    unsigned char nLocal8;
    String_143E5C680(&tLocal7.n50, (void const*)"", (unsigned long long)Allocator_143E5C680(&nLocal8));
    Object_144AAE1C0_1 tLocal9;
    sub_0000000144AAF3D0((Object_144AAF3D0*)(&tLocal9), pArg4, &pArg3->n00, pArg5, &tLocal7.n50);
    FreeBuffer(*(Buffer*)(&tLocal7.n50));
    if (!pArg1->p88)
    {
        sub_0000000144AB3300(&tLocal9.n28, 27, &tLocal9.n50, &tLocal7);
        int nLocal1 = 0;
        sub_0000000144AAF4B0((Object_144AAF4B0*)(&tLocal9));
        return nLocal1;
    }
    tLocal9.p78 = sub_0000000143665660();
    if (!tLocal9.p78)
    {
        sub_0000000144AB3300(&tLocal9.n28, 1, &tLocal9.n50, &tLocal7);
        int nLocal2 = 0;
        sub_0000000144AAF4B0((Object_144AAF4B0*)(&tLocal9));
        return nLocal2;
    }
    ++g_000000014B896CCC;
    int nLocal10 = g_000000014B896CCC;
    tLocal9.n68 = nLocal10;
    void* pLocal11 = &pArg1->n08;
    Object_144AAE1C0_4 tLocal12;
    Object_144AAE1C0_5 tLocal13;
    sub_0000000144AB17E0(pLocal11, &tLocal12, (Object_144AB17E0_1*)sub_0000000144AB0C70(&tLocal13, &nLocal10, &tLocal9));
    sub_0000000144AB2A90(&tLocal13);
    void* pLocal14 = &pArg1->n60;
    Object_144AAE1C0_7 tLocal16;
    Object_144AAE1C0_6 tLocal15;
    sub_0000000144AB1940(pLocal14, &tLocal15, (Object_144AB1940_1*)sub_0000000144AB0CE0(&tLocal16, &tLocal9.p78, &nLocal10));
    int nLocal17 = sub_0000000143668DC0(tLocal9.p78, 0x272D, &((Object_144AAE1C0_8*)sub_0000000144AB2EB0(&tLocal12))->n08);
    nLocal17 = sub_0000000143668DC0(tLocal9.p78, 0x4E6F, (void*)sub_0000000144AAFAB0);
    nLocal17 = sub_0000000143668DC0(tLocal9.p78, 0x2711, &((Object_144AAE1C0_8*)sub_0000000144AB2EB0(&tLocal12))->n08);
    nLocal17 = sub_0000000143668DC0(tLocal9.p78, 0x4E2B, (void*)sub_0000000144AAFE40);
    nLocal17 = sub_0000000143668DC0(tLocal9.p78, 43, 0);
    nLocal17 = sub_0000000143668DC0(tLocal9.p78, 0x2749, &((Object_144AAE1C0_8*)sub_0000000144AB2EB0(&tLocal12))->n08);
    nLocal17 = sub_0000000143668DC0(tLocal9.p78, 0x4EFB, (void*)sub_0000000144AAFEC0);
    nLocal17 = sub_0000000143668DC0(tLocal9.p78, 52, 1);
    nLocal17 = sub_0000000143668DC0(tLocal9.p78, 68, 5);
    nLocal17 = sub_0000000143668DC0(tLocal9.p78, 58, 1);
    nLocal17 = sub_0000000143668DC0(tLocal9.p78, 0x2712, c_str(pArg2));
    if (sub_00000001403B8000(&pArg3->nA8) > (void*)0)
    {
        Object_144AAE1C0_9* pLocal18 = (Object_144AAE1C0_9*)sub_00000001403C2A10(&pArg3->nA8);
        for (; pLocal18 != sub_00000001403C2E20(&pArg3->nA8); pLocal18 = (Object_144AAE1C0_9*)(&pLocal18->n28))
        {
            void* pLocal19 = c_str(pLocal18);
            void* pLocal20 = ((Object_144AAE1C0_8*)sub_0000000144AB2EB0(&tLocal12))->pB0;
            void* pLocal21 = sub_0000000143666A60(pLocal20, pLocal19);
            ((Object_144AAE1C0_8*)sub_0000000144AB2EB0(&tLocal12))->pB0 = pLocal21;
        }
        nLocal17 = sub_0000000143668DC0(tLocal9.p78, 0x2727, ((Object_144AAE1C0_8*)sub_0000000144AB2EB0(&tLocal12))->pB0);
    }
    if (!sub_0000000144AB00F0(tLocal9.p78, (Object_144AB00F0*)pArg3))
    {
        int nLocal3 = 0;
        sub_0000000144AAF4B0((Object_144AAF4B0*)(&tLocal9));
        return nLocal3;
    }
    if (pArg3->nC0)
    {
        nLocal17 = sub_0000000143668DC0(tLocal9.p78, 64, 0);
    }
    else
    {
        nLocal17 = sub_0000000143668DC0(tLocal9.p78, 0x4E8C, g_0000000144AB00D0);
    }
    switch (pArg3->n28)
    {
    case 0:
        sub_0000000144AAF710((Object_144AAF710*)pArg1, (Object_144AAF710_2*)(&tLocal9), pArg2);
        break;
    case 1:
    {
        if (!sub_00000001403975D0(&pArg3->n30))
        {
                Object_144AAE1C0_10 tLocal22;
            Erase(sub_0000000144AB2F10(&tLocal22), &pArg3->n30);
            if (!sub_0000000144AAF890((Object_144AAF890*)pArg1, g_000000014B896CCC))
            {
                int nLocal4 = 0;
                sub_0000000144AAF4B0((Object_144AAF4B0*)(&tLocal9));
                return nLocal4;
            }
        }
        else
        {
            sub_0000000144AAF710((Object_144AAF710*)pArg1, (Object_144AAF710_2*)(&tLocal9), pArg2);
        }
        break;
    }
    case 2:
    default:
    {
        if (!sub_0000000144AAF890((Object_144AAF890*)pArg1, g_000000014B896CCC))
        {
            int nLocal5 = 0;
            sub_0000000144AAF4B0((Object_144AAF4B0*)(&tLocal9));
            return nLocal5;
        }
    }
    }
    if (false)
    {
        sub_000000014359FF60(&nLocal17);
    }
    int nLocal6 = g_000000014B896CCC;
    sub_0000000144AAF4B0((Object_144AAF4B0*)(&tLocal9));
    return nLocal6;
}
