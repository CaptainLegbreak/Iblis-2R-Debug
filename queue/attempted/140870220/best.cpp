// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImVec2;
struct Object_1403D4670;
struct Object_140870060;
struct Object_140873990;
struct Object_1419DA5F0;
struct Object_14299D4B0;
struct Object_140870220;
struct Object_140870220_1;
struct Object_140870220_2;
struct Object_140870220_3;
struct Object_140870220
{
    void* p00;                          // 0x00
};
struct Object_140870220_1
{
    void* p00;                          // 0x00
};
struct Object_140870220_2
{
    long long _unk0x00[32];
};
struct Object_140870220_3
{
    void* _unk0x00[2];
};

struct Static_140873990
{
    Static_140873990();   // 0x0000000140873990
    ~Static_140873990();   // 0x0000000140873C20
    void* _unk0x00[1];
};
extern void* g_0000000149E8EB48;   // 0x0000000149E8EB48
extern Object_140870220* g_0000000149E8EB50;   // 0x0000000149E8EB50
extern char g_0000000149E8EB58[];   // 0x0000000149E8EB58
int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
int sub_000000014086F9E0(int, int*);   // 0x000000014086F9E0
void sub_0000000140870060(int, int, Object_140870060*);   // 0x0000000140870060
void sub_0000000140874570(unsigned char*);   // 0x0000000140874570
int FOG_GetStringFromLinkIndex(void*, int, void*);   // 0x00000001419D8E10
unsigned char sub_00000001419DA4F0(void*, int);   // 0x00000001419DA4F0
void* sub_00000001419DA5F0(Object_1419DA5F0*);   // 0x00000001419DA5F0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
unsigned char sub_00000001429977C0(void*, int);   // 0x00000001429977C0
void sub_00000001429979B0();   // 0x00000001429979B0
float sub_0000000142997AB0(void*, int);   // 0x0000000142997AB0
float sub_0000000142997BE0();   // 0x0000000142997BE0
bool sub_000000014299D4B0(Object_14299D4B0*, void*, float);   // 0x000000014299D4B0
bool sub_000000014299D540(void*, void*, void*);   // 0x000000014299D540

// 0x0000000140870220
void sub_0000000140870220(void* pArg1, int nArg2, Object_140870220_1* pArg3, void* pArg4)
{
    static Static_140873990 s_t149E8EB40;
    sub_00000001429974F0(pArg4);
    Object_140870220_2 tLocal5;
    if (sub_00000001429977C0((void*)"EditLink", 0))
    {
        if (g_0000000149E8EB50 && g_0000000149E8EB48)
        {
            sub_000000014299D4B0((Object_14299D4B0*)g_0000000149E8EB58, (void*)"Filter (inc,-exc)", 0.0f);
            void* pLocal1;
            if (sub_000000014294EC40((void*)"Clear", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f)))
            {
                sub_0000000140870060(*(int*)&s_t149E8EB40, -1, (Object_140870060*)g_0000000149E8EB48);
                sub_0000000142997BE0();
            }
            else
            {
                int nLocal2 = sub_000000014086F9E0(*(int*)&s_t149E8EB40, (int*)g_0000000149E8EB48);
                void* pLocal3 = sub_00000001419DA5F0((Object_1419DA5F0*)g_0000000149E8EB50->p00);
                int nLocal4 = 0;
                for (; nLocal4 < sub_0000000140382210(pLocal3); ++nLocal4)
                {
                    if (!sub_00000001419DA4F0(pArg3->p00, nLocal4))
                    {
                        continue;
                    }
                    if (!FOG_GetStringFromLinkIndex(pArg3->p00, nLocal4, &tLocal5))
                    {
                        continue;
                    }
                    void* pLocal6 = &tLocal5;
                    if (!sub_000000014299D540(g_0000000149E8EB58, pLocal6, 0))
                    {
                        continue;
                    }
                    void* pLocal8;
                    void* pLocal7 = sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, 0.0f);
                    if (sub_0000000142959ED0((char const*)pLocal6, nLocal2 == nLocal4 ? true : false, 0, *(ImVec2 const*)pLocal7))
                    {
                        sub_0000000140870060(*(int*)&s_t149E8EB40, nLocal4, (Object_140870060*)g_0000000149E8EB48);
                    }
                }
            }
        }
        else
        {
            sub_0000000142997BE0();
        }
        sub_00000001429979B0();
    }
    sub_000000014294E2D0((void*)"%s", pArg1);
    sub_000000014295CC70();
    Object_140870220_3 tLocal9;
    if (sub_000000014294EC40((void*)"Select...", sub_00000001403D4670((Object_1403D4670*)(&tLocal9), 0.0f, 0.0f)))
    {
        sub_0000000142997AB0((void*)"EditLink", 0);
        if ((void*)g_0000000149E8EB50 != pArg3)
        {
            sub_0000000140874570((unsigned char*)g_0000000149E8EB58);
        }
        *(int*)&s_t149E8EB40 = nArg2;
        g_0000000149E8EB48 = pArg4;
        g_0000000149E8EB50 = (Object_140870220*)pArg3;
    }
    sub_0000000142996790(0.0f, -1.0f);
    int nLocal10 = sub_000000014086F9E0(nArg2, (int*)pArg4);
    void* pLocal11 = 0;
    if (sub_00000001419DA4F0(pArg3->p00, nLocal10) && FOG_GetStringFromLinkIndex(pArg3->p00, nLocal10, &tLocal5))
    {
        pLocal11 = &tLocal5;
    }
    if (pLocal11)
    {
        sub_000000014294E2D0((void*)"%s", pLocal11);
    }
    else
    {
        sub_000000014294E2D0((void*)"%d", nLocal10);
    }
    sub_000000014295CC70();
    sub_00000001429975D0();
}
