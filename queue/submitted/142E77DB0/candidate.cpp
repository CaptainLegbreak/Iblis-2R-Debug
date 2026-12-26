// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_142E77DB0;
struct Object_142E77DB0_1;
struct Object_142E77DB0_2;
struct Object_142E77DB0;
struct Object_142E77DB0
{
    void* _unk0x00[2];
};
struct Object_142E77DB0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_142E77DB0_2
{
    void* _unk0x00[2];
};

extern char g_000000014B022670[];   // 0x000000014B022670
extern char g_000000014B0226D0[];   // 0x000000014B0226D0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000141096820(void*, void*, void*);   // 0x0000000141096820
void sub_0000000142E78430(Object_142E77DB0, int);   // 0x0000000142E78430
// iblis: differs a struct is passed by value
void* sub_0000000142E7FEB0(void*, void*);   // 0x0000000142E7FEB0
void sub_0000000142E83E80(void*);   // 0x0000000142E83E80
bool sub_0000000142E84190(void*);   // 0x0000000142E84190
void sub_0000000142E845E0(void*, void*);   // 0x0000000142E845E0
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0

// 0x0000000142E77DB0
void sub_0000000142E77DB0(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1;
        Lock_143E5C680(&pLocal1, g_000000014B022670);
        Object_142E77DB0_1* pLocal2 = (Object_142E77DB0_1*)sub_0000000142E7FEB0(g_000000014B0226D0, &pArg2);
        sub_0000000142E78430(*(Object_142E77DB0*)pLocal2, pLocal2->n10);
        int nLocal3 = pLocal2->n10;
        Object_142E77DB0 tLocal5;
        Object_142E77DB0_2 tLocal4;
        tLocal5 = *(Object_142E77DB0*)sub_0000000141096820(&tLocal4, (void*)"!Global", (void*)7);
        sub_0000000142E78430(tLocal5, nLocal3);
        sub_0000000142E845E0(g_000000014B0226D0, &pArg2);
        if (sub_0000000142E84190(g_000000014B0226D0))
        {
            sub_0000000142E83E80(g_000000014B0226D0);
        }
        sub_0000000142EC03D0(pArg1, pArg2);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    }
}
