// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A00;
struct Object_140355A00_1;
struct Object_1403E75A0;
struct Object_1403E8D40;
struct Object_1403E9090;
struct Object_1403E7F20;
struct Object_1403E7F20_1;
struct Object_1403E7F20_2;
struct Object_1403E7F20_3;
struct Object_1403E7F20_4;
struct Object_140355A00
{
    Object_140355A00(Object_140355A00_1*);   // 0x0000000140355A00
    Object_140355A00(const Object_140355A00&);
    int _unk0x00[1];
};
struct Object_1403E7F20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    bool n14;                           // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char _unk0x17;
    double f18;                         // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* _unk0x30[1];
};
struct Object_1403E7F20_1
{
    unsigned int n00;                   // 0x00
};
struct Object_1403E7F20_2
{
    unsigned int n00;                   // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1403E7F20_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1403E7F20_4
{
    void* p00;                          // 0x00
};

extern int g_000000014994E96C;   // 0x000000014994E96C
extern char g_0000000149D35310[];   // 0x0000000149D35310
extern char g_0000000149D35314[];   // 0x0000000149D35314
extern int g_0000000149D35D48;   // 0x0000000149D35D48
extern int g_0000000149D35D4C;   // 0x0000000149D35D4C
extern unsigned char g_0000000149D35D51;   // 0x0000000149D35D51
int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void* sub_0000000140348910(void*);   // 0x0000000140348910
void sub_0000000140356B70(void*);   // 0x0000000140356B70
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140381F60(void*);   // 0x0000000140381F60
void* sub_0000000140387E10(void*, void*);   // 0x0000000140387E10
void* sub_000000014038CF00(void*);   // 0x000000014038CF00
void* sub_00000001403E75A0(Object_1403E75A0*, Object_140355A00);   // 0x00000001403E75A0
// iblis: differs an object is passed by value
void* EventSystemUpdate(void*, Object_140355A00);   // 0x00000001403E7770
// iblis: differs an object is passed by value
void* sub_00000001403E8980();   // 0x00000001403E8980
unsigned char sub_00000001403E8D40(Object_1403E8D40*, int, void*);   // 0x00000001403E8D40
unsigned char sub_00000001403E9090(Object_1403E9090*, int, int*);   // 0x00000001403E9090
int sub_00000001403E92E0(int, void*, void*, void*, void*);   // 0x00000001403E92E0
bool sub_00000001403EBA40(int);   // 0x00000001403EBA40
bool sub_00000001403EBAD0(long long);   // 0x00000001403EBAD0
int sub_00000001403EBB60(void*);   // 0x00000001403EBB60
void* sub_00000001403ECA00(long long, double);   // 0x00000001403ECA00
void* sub_00000001416CC800();   // 0x00000001416CC800
int sub_000000014197A8C0(void*);   // 0x000000014197A8C0
void sub_00000001436EE630(void*, void*);   // 0x00000001436EE630
void sub_00000001436EE6E0(void*);   // 0x00000001436EE6E0
void* sub_0000000143709340(void*, char);   // 0x0000000143709340
void* sub_00000001437095E0();   // 0x00000001437095E0

// 0x00000001403E7F20
bool sub_00000001403E7F20(int nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1403E7F20 tLocal1 = {};
    tLocal1.p28 = 0;
    tLocal1.n0C = sub_0000000140367E00();
    tLocal1.n00 = sub_00000001403E92E0(nArg1, pArg2, pArg3, pArg4, pArg5);
    switch ((unsigned int)nArg1)
    {
    case 0:
        int nLocal2;
        sub_0000000140387E10(g_0000000149D35310, EventSystemUpdate(&nLocal2, Object_140355A00((Object_140355A00_1*)sub_00000001403E75A0((Object_1403E75A0*)g_0000000149D35314, Object_140355A00((Object_140355A00_1*)sub_0000000140381F60(g_0000000149D35310))))));
        sub_0000000140356B70(&nLocal2);
        break;
    case 2:
    case 8:
    case 9:
    {
        Object_1403E7F20_1* pLocal3 = (Object_1403E7F20_1*)pArg2;
        tLocal1.n10 = pLocal3->n00 & 0x3FFFFFFF;
        tLocal1.n14 = nArg1 != 9;
        tLocal1.n15 = (unsigned char)(pLocal3->n00 >> 30 & 1);
        tLocal1.n16 = (unsigned char)(pLocal3->n00 >> 31 & 1);
        if (tLocal1.n10 == 162 || tLocal1.n10 == 163)
        {
            tLocal1.n10 = 17;
        }
        else
        {
            if (tLocal1.n10 == 164 || tLocal1.n10 == 165)
            {
                tLocal1.n10 = 18;
            }
            else
            {
                if (tLocal1.n10 == 160 || tLocal1.n10 == 161)
                {
                    tLocal1.n10 = 16;
                }
            }
        }
        break;
    }
    case 10:
    case 14:
        g_0000000149D35D48 = sub_0000000140340BA0(pArg3);
        g_0000000149D35D4C = sub_0000000140340BA0(pArg4);
        tLocal1.n10 = sub_00000001403EBB60(pArg2);
        tLocal1.n14 = nArg1 == 10;
        break;
    case 12:
        tLocal1.n10 = sub_0000000140340BA0(pArg2);
        break;
    case 11:
        g_0000000149D35D48 = sub_0000000140340BA0(pArg3);
        g_0000000149D35D4C = sub_0000000140340BA0(pArg4);
        break;
    case 32:
    case 33:
    case 34:
        g_0000000149D35D48 = sub_0000000140340BA0(pArg2);
        g_0000000149D35D4C = sub_0000000140340BA0(pArg3);
        break;
    case 7:
        *(unsigned char*)((char*)&tLocal1 + 16) = pArg2 != 0 ? 1 : 0;
        g_000000014994E96C = *(unsigned char*)((char*)&tLocal1 + 16);
        break;
    case 3:
        *(long long*)((char*)&tLocal1 + 16) = (long long)pArg2;
        *(void**)&tLocal1.f18 = pArg3;
        tLocal1.p20 = pArg4;
        break;
    case 26:
    {
        void* pLocal4 = sub_000000014038CF00((void*)1);
        void* pLocal5 = sub_00000001403ECA00((long long)pLocal4, 30.0);
        void* pLocal6 = sub_00000001416CC800();
        void* pLocal7 = pLocal5;
        sub_00000001436EE630(pLocal6, pLocal7);
        break;
    }
    case 27:
        sub_00000001436EE6E0(sub_00000001416CC800());
        break;
    case 36:
        tLocal1.n0C = *(int*)&pArg2;
        break;
    case 37:
        tLocal1.n0C = *(int*)&pArg2;
        break;
    case 38:
        tLocal1.n0C = *(int*)&pArg2;
        break;
    case 4:
        tLocal1.n10 = *(int*)&pArg2;
        *(int*)((char*)&tLocal1 + 20) = *(int*)&pArg3;
        break;
    case 41:
        *(unsigned char*)((char*)&tLocal1 + 16) = (unsigned char)sub_00000001403EBAD0((long long)pArg2);
        break;
    case 42:
        *(unsigned char*)((char*)&tLocal1 + 16) = (unsigned char)sub_00000001403EBAD0((long long)pArg2);
        break;
    case 19:
    {
        void* pLocal8 = sub_00000001437095E0();
        unsigned char nLocal9 = (unsigned char)sub_00000001403EBAD0((long long)pArg2);
        tLocal1.n0C = sub_000000014197A8C0(sub_0000000143709340(pLocal8, (char)nLocal9));
        tLocal1.n10 = *(int*)&pArg3;
        tLocal1.n14 = 1;
        break;
    }
    case 20:
    {
        void* pLocal10 = sub_00000001437095E0();
        unsigned char nLocal11 = (unsigned char)sub_00000001403EBAD0((long long)pArg2);
        tLocal1.n0C = sub_000000014197A8C0(sub_0000000143709340(pLocal10, (char)nLocal11));
        tLocal1.n10 = *(int*)&pArg3;
        tLocal1.n14 = 0;
        break;
    }
    case 17:
    {
        Object_1403E7F20_2* pLocal12 = (Object_1403E7F20_2*)pArg2;
        tLocal1.n10 = pLocal12->n00 & 0xFFFFFF;
        void* pLocal13 = sub_00000001437095E0();
        unsigned char nLocal14 = (unsigned char)sub_00000001403EBA40(pLocal12->n00 >> 24 & 255);
        tLocal1.n0C = sub_000000014197A8C0(sub_0000000143709340(pLocal13, (char)nLocal14));
        *(float*)&*(int*)((char*)&tLocal1 + 20) = pLocal12->f04;
        *(float*)&*(int*)((char*)&tLocal1 + 24) = pLocal12->f08;
        break;
    }
    case 31:
    {
        tLocal1.n10 = *(int*)&pArg2;
        void* pLocal15 = sub_00000001437095E0();
        unsigned char nLocal16 = (unsigned char)sub_00000001403EBAD0((long long)pArg3);
        tLocal1.n0C = sub_000000014197A8C0(sub_0000000143709340(pLocal15, (char)nLocal16));
        break;
    }
    case 43:
        tLocal1.n0C = *(int*)&pArg2;
        break;
    case 44:
        tLocal1.n0C = *(int*)&pArg2;
    }
    Object_1403E7F20_3 tLocal17;
    tLocal17.n00 = g_0000000149D35D48;
    tLocal17.n04 = g_0000000149D35D4C;
    Object_1403E7F20_4 tLocal18;
    tLocal18.p00 = sub_0000000140348910((void*)(*(long long*)((char*)&tLocal17 + 0)));
    tLocal1.n04 = *(int*)((char*)&tLocal18 + 0);
    tLocal1.n08 = *(int*)((char*)&tLocal18 + 4);
    if (!sub_00000001403E9090((Object_1403E9090*)(&tLocal1), nArg1, (int*)pArg2))
    {
        void* pLocal19 = sub_00000001403E8980();
        bool nLocal20 = nArg1 == 2 && g_0000000149D35D51;
        if (!nLocal20)
        {
            g_0000000149D35D51 = sub_00000001403E8D40((Object_1403E8D40*)pLocal19, tLocal1.n00, &tLocal1);
        }
    }
    else
    {
        g_0000000149D35D51 = 1;
    }
    return true;
}
