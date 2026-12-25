// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0F100;
struct Object_140A0F100_1;
struct sub_0000000149E918A0_Static;
struct Object_140A0F100_1
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_140A0F100
{
    void* _unk0x00[2];
};
struct sub_0000000149E918A0_Static
{
    sub_0000000149E918A0_Static(void*);   // 0x0000000140A19900
    ~sub_0000000149E918A0_Static();   // 0x0000000140A1B040
    void* _unk0x00[2];
};

extern char g_0000000149E91848[];   // 0x0000000149E91848
extern Object_140A0F100_1* g_0000000149E918B8;   // 0x0000000149E918B8
void sub_0000000140A0E4D0(void*, char const*, ...);   // 0x0000000140A0E4D0
void sub_0000000140A0EE00(void*, void*);   // 0x0000000140A0EE00
void* sub_0000000140A0EE90();   // 0x0000000140A0EE90
void sDesecrateInitOffline();   // 0x0000000140A0EFD0
bool sub_0000000140A10A90(void*, void*);   // 0x0000000140A10A90
void* sub_0000000140A163B0(void*);   // 0x0000000140A163B0
void* sub_0000000140A172F0(void*);   // 0x0000000140A172F0
void* sub_0000000140A173F0(void*, void*, void*);   // 0x0000000140A173F0
void* sub_0000000140A18930(void*, void*);   // 0x0000000140A18930
void* sub_0000000140A19940(void*, void*);   // 0x0000000140A19940
void sub_0000000140A1B040(void*);   // 0x0000000140A1B040
void* sub_0000000140A1B460(void*, void*);   // 0x0000000140A1B460
bool sub_0000000140A1C220(void*);   // 0x0000000140A1C220
void* sub_0000000140A1C260(void*);   // 0x0000000140A1C260

// 0x0000000140A0F100
void* sub_0000000140A0F100(long long nArg1, unsigned char* pArg2)
{
    if (!sub_0000000140A1C220(g_0000000149E91848))
        sDesecrateInitOffline();
    Object_140A0F100 tLocal1;
    sub_0000000140A19940(&tLocal1, g_0000000149E91848);
    if (pArg2)
        *pArg2 = 0;
    static sub_0000000149E918A0_Static s_t149E918A0(nullptr);
    if (sub_0000000140A10A90(&s_t149E918A0, &tLocal1))
    {
        sub_0000000140A1B460(&s_t149E918A0, &tLocal1);
        g_0000000149E918B8 = nullptr;
        if (pArg2)
            *pArg2 = 1;
    }
    if (sub_0000000140A1C220(&tLocal1) && (!g_0000000149E918B8 || nArg1 < g_0000000149E918B8->n00 || nArg1 >= g_0000000149E918B8->n08))
    {
        void* pLocal2;
        void* pLocal3 = *(void**)sub_0000000140A18930(&pLocal2, &nArg1);
        void* pLocal4 = pLocal3;
        void* pLocal5 = sub_0000000140A172F0(sub_0000000140A1C260(&tLocal1));
        void* pLocal6 = sub_0000000140A163B0(sub_0000000140A1C260(&tLocal1));
        Object_140A0F100_1* pLocal7 = (Object_140A0F100_1*)sub_0000000140A173F0(pLocal6, pLocal5, pLocal4);
        if ((void*)pLocal7 == (void*)sub_0000000140A172F0(sub_0000000140A1C260(&tLocal1)))
        {
            g_0000000149E918B8 = nullptr;
            void* pLocal8 = nullptr;
            sub_0000000140A1B040(&tLocal1);
            return pLocal8;
        }
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"Selected config start time: %ld end time: %ld (now: %ld)", pLocal7->n00, pLocal7->n08, nArg1);
        g_0000000149E918B8 = pLocal7;
        void* pLocal9 = sub_0000000140A0EE90();
        Object_140A0F100_1* pLocal10 = g_0000000149E918B8;
        sub_0000000140A0EE00(pLocal9, pLocal10);
    }
    Object_140A0F100_1* pLocal11 = g_0000000149E918B8;
    sub_0000000140A1B040(&tLocal1);
    return pLocal11;
}
