// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImVec2;
struct Object_1403D4670;
struct Object_140870060;
struct Object_1419D9910;
struct Object_1419DA570;
struct Object_14299D4B0;
struct Object_1408705D0;
struct Object_1408705D0_1;
struct Object_1408705D0_2;
struct Object_1408705D0
{
    void* p00;                          // 0x00
};
struct Object_1408705D0_1
{
    void* _unk0x00[2];
};
struct Object_1408705D0_2
{
    void* p00;                          // 0x00
};

struct Static_140873A00
{
    Static_140873A00();   // 0x0000000140873A00
    ~Static_140873A00();   // 0x0000000140873C50
    void* _unk0x00[1];
};
extern void* g_0000000149E8ECB8;   // 0x0000000149E8ECB8
extern Object_1408705D0* g_0000000149E8ECC0;   // 0x0000000149E8ECC0
extern char g_0000000149E8ECC8[];   // 0x0000000149E8ECC8
int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
int sub_000000014086F9E0(int, int*);   // 0x000000014086F9E0
void sub_0000000140870060(int, int, Object_140870060*);   // 0x0000000140870060
void sub_0000000140874570(unsigned char*);   // 0x0000000140874570
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
void* sub_00000001419D9910(Object_1419D9910*);   // 0x00000001419D9910
unsigned char sub_00000001419DA570(Object_1419DA570*, int);   // 0x00000001419DA570
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
unsigned char sub_00000001429977C0(void*, int);   // 0x00000001429977C0
void sub_00000001429979B0();   // 0x00000001429979B0
float sub_0000000142997AB0(void*, int);   // 0x0000000142997AB0
float sub_0000000142997BE0();   // 0x0000000142997BE0
bool sub_000000014299D4B0(Object_14299D4B0*, void*, float);   // 0x000000014299D4B0
bool sub_000000014299D540(void*, void*, void*);   // 0x000000014299D540

// 0x00000001408705D0
void sub_00000001408705D0(void* pArg1, int nArg2, Object_1408705D0_2* pArg3, void* pArg4)
{
    static Static_140873A00 s_t149E8ECB0;
    sub_00000001429974F0(pArg4);
    if (sub_00000001429977C0((void*)"EditStrLink", 0))
    {
        if (g_0000000149E8ECC0 && g_0000000149E8ECB8)
        {
            sub_000000014299D4B0((Object_14299D4B0*)g_0000000149E8ECC8, (void*)"Filter (inc,-exc)", 0.0f);
            void* pLocal1;
            if (sub_000000014294EC40((void*)"Clear", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f)))
            {
                sub_0000000140870060(*(int*)&s_t149E8ECB0, -1, (Object_140870060*)g_0000000149E8ECB8);
                sub_0000000142997BE0();
            }
            else
            {
                int nLocal2 = sub_000000014086F9E0(*(int*)&s_t149E8ECB0, (int*)g_0000000149E8ECB8);
                void* pLocal3 = sub_00000001419D9910((Object_1419D9910*)g_0000000149E8ECC0->p00);
                int nLocal4 = 0;
                for (; nLocal4 < sub_0000000140382210(pLocal3); ++nLocal4)
                {
                    void* pLocal5 = sub_00000001419D95A0(g_0000000149E8ECC0->p00, nLocal4, 0);
                    if (!sub_000000014299D540(g_0000000149E8ECC8, pLocal5, 0))
                    {
                        continue;
                    }
                    void* pLocal7;
                    void* pLocal6 = sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f);
                    if (sub_0000000142959ED0((char const*)pLocal5, nLocal2 == nLocal4 ? true : false, 0, *(ImVec2 const*)pLocal6))
                    {
                        sub_0000000140870060(*(int*)&s_t149E8ECB0, nLocal4, (Object_140870060*)g_0000000149E8ECB8);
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
    Object_1408705D0_1 tLocal8;
    if (sub_000000014294EC40((void*)"Select...", sub_00000001403D4670((Object_1403D4670*)(&tLocal8), 0.0f, 0.0f)))
    {
        sub_0000000142997AB0((void*)"EditStrLink", 0);
        if ((void*)g_0000000149E8ECC0 != pArg3)
        {
            sub_0000000140874570((unsigned char*)g_0000000149E8ECC8);
        }
        *(int*)&s_t149E8ECB0 = nArg2;
        g_0000000149E8ECB8 = pArg4;
        g_0000000149E8ECC0 = (Object_1408705D0*)pArg3;
    }
    sub_0000000142996790(0.0f, -1.0f);
    int nLocal9 = sub_000000014086F9E0(nArg2, (int*)pArg4);
    void* pLocal10 = 0;
    if (sub_00000001419DA570((Object_1419DA570*)pArg3->p00, nLocal9))
    {
        pLocal10 = sub_00000001419D95A0(pArg3->p00, nLocal9, 0);
    }
    if (pLocal10)
    {
        sub_000000014294E2D0((void*)"%s", pLocal10);
    }
    else
    {
        sub_000000014294E2D0((void*)"%d", nLocal9);
    }
    sub_000000014295CC70();
    sub_00000001429975D0();
}
