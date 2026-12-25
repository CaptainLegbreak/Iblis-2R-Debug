// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F04350;
struct Object_142F04350_1;
struct Object_142F04180;
struct Object_142F04180_1;
struct Object_142F04180_2;
struct Object_142F04180_3;
struct Object_142F04180
{
    void* _unk0x00[2];
};
struct Object_142F04180_1
{
    char _unk0x00[0x5400];
    unsigned long long n5400;           // 0x5400
    char _unk0x5408[0x41C];
    unsigned char n5824;                // 0x5824
};
struct Object_142F04180_2
{
    void* _unk0x00[84];
};
struct Object_142F04180_3
{
    void* _unk0x00[3];
};

extern char g_0000000147B12868[];   // 0x0000000147B12868
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000141974FF0();   // 0x0000000141974FF0
int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
unsigned char sub_0000000142F04350(Object_142F04350*, Object_142F04350_1*);   // 0x0000000142F04350
void sub_0000000142F091A0(void*, void*, void*, int, unsigned char);   // 0x0000000142F091A0
int sub_0000000142F0A930(void*, void*, int);   // 0x0000000142F0A930
void* sub_0000000142F0D500(void*, void*, void*);   // 0x0000000142F0D500
int sub_0000000142F112E0(void*, void*);   // 0x0000000142F112E0

namespace RenderGraph {
// 0x0000000142F04180
void StartReadyCPUTasks(Object_142F04180_1* pArg1)
{
    Object_142F04180 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147B12868, 1);
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < pArg1->n5400; ++nLocal2)
    {
        int nLocal3 = sub_0000000142F112E0(pArg1, (void*)nLocal2);
        if (!(sub_0000000142B359B0(&pArg1->n5824, 0) & nLocal3))
        {
            continue;
        }
        void* pLocal4 = &((Object_142F04180_2*)pArg1)[nLocal2];
        if (!sub_0000000142F04350((Object_142F04350*)pArg1, (Object_142F04350_1*)pLocal4))
        {
            continue;
        }
        int nLocal5 = ~nLocal3;
        int nLocal6 = sub_0000000142F0A930(&pArg1->n5824, &nLocal5, 4);
        if (!(nLocal6 & nLocal3))
        {
            continue;
        }
        void* pLocal7 = sub_0000000141974FF0();
        Object_142F04180_3 tLocal9;
        void* pLocal8 = sub_0000000142F0D500(&tLocal9, &nLocal2, pArg1);
        void* pLocal10;
        sub_0000000142F091A0(pLocal7, &pLocal10, pLocal8, 2, 1);
        sub_0000000140356950(&pLocal10);
    }
    sub_000000014033AAB0(&tLocal1);
}
}
