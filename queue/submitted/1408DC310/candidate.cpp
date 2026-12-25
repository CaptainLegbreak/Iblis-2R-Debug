// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DC310;
struct Object_1408DC310_1;
struct Object_1408DC310_2;
struct Object_1408DC310_2
{
    char _unk0x00[0x28];
};
struct Object_1408DC310_1
{
    char _unk0x00[0x28];
};
struct Object_1408DC310
{
    char _unk0x00[0x28];
};

extern int g_000000014998E9F4;   // 0x000000014998E9F4
extern unsigned char g_0000000149E90488;   // 0x0000000149E90488
extern char g_0000000149E90490[];   // 0x0000000149E90490
extern void* g_0000000149E904A8;   // 0x0000000149E904A8
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void sub_0000000140827370(void*);   // 0x0000000140827370
bool sub_00000001408DC240(void*);   // 0x00000001408DC240
bool sub_00000001408DC290(void*);   // 0x00000001408DC290
bool sub_00000001408DC2C0(void*);   // 0x00000001408DC2C0
void* sub_00000001408DCB80(void*, void*);   // 0x00000001408DCB80
void* sub_00000001408DCD20(void*, void*);   // 0x00000001408DCD20
bool sub_00000001408DCD80(void*, void*);   // 0x00000001408DCD80
void* sub_00000001408DE2E0(void*, void*);   // 0x00000001408DE2E0
void* sub_00000001408DE5E0(void*, void*);   // 0x00000001408DE5E0
void* sub_00000001408DE620(void*, void*);   // 0x00000001408DE620
void* sub_00000001408DE8C0(void*, void*);   // 0x00000001408DE8C0
bool sub_00000001408DED30(void*, void*);   // 0x00000001408DED30
void sub_00000001408DF620(void*, void*);   // 0x00000001408DF620
void* sub_00000001408DF850(void*);   // 0x00000001408DF850

// 0x00000001408DC310
void sub_00000001408DC310(void* pArg1, unsigned char nArg2)
{
    if (!g_0000000149E90488)
    {
        sub_00000001408DE620(g_0000000149E90490, pArg1);
        if (nArg2)
        {
            Object_1408DC310 tLocal1;
            sub_00000001408DCB80(&tLocal1, (void*)sub_00000001408DC2C0);
            sub_00000001408DF620(g_0000000149E90490, &tLocal1);
            sub_0000000140827370(&tLocal1);
        }
        else
        {
            Object_1408DC310_1 tLocal2;
            sub_00000001408DCB80(&tLocal2, (void*)sub_00000001408DC290);
            sub_00000001408DF620(g_0000000149E90490, &tLocal2);
            sub_0000000140827370(&tLocal2);
        }
        g_0000000149E90488 = 1;
        void* pLocal3;
        g_0000000149E904A8 = *(void**)sub_00000001403981F0(&pLocal3);
    }
    if (g_000000014998E9F4 >= 0 && (unsigned long long)(long long)g_000000014998E9F4 >= (unsigned long long)sub_00000001408DF850(g_0000000149E90490))
        return;
    Object_1408DC310_2 tLocal4;
    sub_00000001408DE2E0(&tLocal4, nullptr);
    if (g_000000014998E9F4 == -1)
        sub_00000001408DCD20(&tLocal4, (void*)sub_00000001408DC240);
    else
        sub_00000001408DE5E0(&tLocal4, sub_00000001408DE8C0(g_0000000149E90490, (void*)(long long)g_000000014998E9F4));
    void* pLocal5;
    sub_00000001403981F0(&pLocal5);
    void* pLocal6;
    void* pLocal7;
    if (sub_00000001408DCD80(&tLocal4, nullptr) || sub_00000001408DED30(&tLocal4, (pLocal7 = &pLocal6, sub_000000014037A720(pLocal7, &pLocal5, &g_0000000149E904A8))))
    {
        g_0000000149E904A8 = pLocal5;
        ++g_000000014998E9F4;
    }
    sub_0000000140827370(&tLocal4);
}
