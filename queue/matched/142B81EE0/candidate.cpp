// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141024AF0;
struct Object_142C938E0;
struct Object_142CB27A0;
struct Object_143154360;
struct Object_143154610;
struct Object_143155550;
struct RenderGraph;
struct Object_142B81EE0;
struct Object_142B81EE0_1;
struct Object_142B81EE0_2;
struct Object_142B81EE0
{
    char _unk0x00[0x8EE4];
    int n8EE4;                          // 0x8EE4
    char _unk0x8EE8[0x8848];
    int n11730;                         // 0x11730
    int n11734;                         // 0x11734
    int n11738;                         // 0x11738
    int n1173C;                         // 0x1173C
};
#pragma pack(push, 1)
struct Object_142B81EE0_1
{
    int _unk0x00;
    void* p04;                          // 0x04
    int _unk0x0C;
    void* _unk0x10[2];
};
#pragma pack(pop)
struct Object_142B81EE0_2
{
    void* p00;                          // 0x00
};

extern char g_000000014AFC6518[];   // 0x000000014AFC6518
void* sub_0000000141024AF0(Object_141024AF0*);   // 0x0000000141024AF0
void sub_0000000142C7C8C0(void*, int, int);   // 0x0000000142C7C8C0
void* sub_0000000142C938E0(Object_142C938E0*);   // 0x0000000142C938E0
int sub_0000000142CB27A0(Object_142CB27A0*, int);   // 0x0000000142CB27A0
bool sub_0000000142CC4750(void*);   // 0x0000000142CC4750
// iblis: differs the result is used here
void* sub_0000000142F03E60(RenderGraph*, int, unsigned char);   // 0x0000000142F03E60
bool sub_0000000143154360(Object_143154360*, Object_143155550*, void*, void*, int, unsigned char, float, unsigned char, unsigned char, int);   // 0x0000000143154360
// iblis: differs the caller passes a float
void sub_0000000143154610(Object_143154610*);   // 0x0000000143154610
void sub_0000000143154700(void*, void*, int, void*);   // 0x0000000143154700

// 0x0000000142B81EE0
void sub_0000000142B81EE0(Object_142B81EE0* pArg1, int nArg2)
{
    float fLocal1 = (float)(unsigned int)(pArg1->n11730 * pArg1->n11734) / 1000000.0f;
    if (!sub_0000000142CC4750(g_000000014AFC6518) || !nArg2 || (nArg2 == 1 && 2.02999997f > fLocal1))
    {
        sub_0000000143154610((Object_143154610*)g_000000014AFC6518);
        pArg1->n11738 = pArg1->n11730;
        pArg1->n1173C = pArg1->n11734;
    }
    else
    {
        void* pLocal2;
        sub_0000000142C7C8C0(&pLocal2, pArg1->n11730, pArg1->n11734);
        int nLocal3 = sub_0000000142CB27A0((Object_142CB27A0*)(&pLocal2), nArg2);
        Object_142B81EE0_1 tLocal4;
        sub_0000000142C938E0((Object_142C938E0*)(&tLocal4));
        void* pLocal5;
        *(int*)((char*)&pLocal5 + 0) = pArg1->n11730;
        *(int*)((char*)&pLocal5 + 4) = pArg1->n11734;
        sub_0000000143154700(g_000000014AFC6518, pLocal5, nLocal3, &tLocal4);
        sub_0000000143154610((Object_143154610*)g_000000014AFC6518);
        void* pLocal6 = sub_0000000141024AF0((Object_141024AF0*)pArg1);
        Object_142B81EE0_2* pLocal7 = (Object_142B81EE0_2*)sub_0000000142F03E60((RenderGraph*)pLocal6, 0, 0);
        void* pLocal8;
        *(int*)((char*)&pLocal8 + 0) = pArg1->n11730;
        *(int*)((char*)&pLocal8 + 4) = pArg1->n11734;
        sub_0000000143154360((Object_143154360*)g_000000014AFC6518, (Object_143155550*)pLocal7->p00, tLocal4.p04, pLocal8, 1, 1, 1.0f, 0, 0, nLocal3);
        pArg1->n11738 = *(int*)((char*)&tLocal4 + 4);
        pArg1->n1173C = *(int*)((char*)&tLocal4 + 8);
    }
    pArg1->n8EE4 = nArg2;
}
