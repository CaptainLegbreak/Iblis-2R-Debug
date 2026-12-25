// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14371E360;
struct Object_14371E360_1;
struct Object_14371E360_2;
struct Object_14371E360_3;
struct Object_143723930;
struct Object_14371E360_3
{
    void* _unk0x00[2];
};
struct Object_14371E360_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14371E360_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14371E360
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_000000014B086420;   // 0x000000014B086420
extern char g_000000014B086428[];   // 0x000000014B086428
extern char g_000000014B086530[];   // 0x000000014B086530
extern void* g_000000014B086538;   // 0x000000014B086538
extern void* g_000000014B086540;   // 0x000000014B086540
extern void* g_000000014B086548;   // 0x000000014B086548
bool sub_000000014371E350();   // 0x000000014371E350
void* sub_000000014371E800(void*, unsigned char);   // 0x000000014371E800
void* sub_000000014371E840(void*, unsigned char);   // 0x000000014371E840
void* sub_000000014371E880(void*, unsigned char);   // 0x000000014371E880
void sub_00000001437224E0(void*);   // 0x00000001437224E0
void sub_0000000143722500(void*);   // 0x0000000143722500
void sub_0000000143722520(void*);   // 0x0000000143722520
void sub_00000001437226A0(void*);   // 0x00000001437226A0
void sub_00000001437226C0(void*);   // 0x00000001437226C0
void sub_00000001437226E0(void*);   // 0x00000001437226E0
void* sub_0000000143722C50(void*, void*);   // 0x0000000143722C50
void* sub_0000000143722EB0(void*, void*);   // 0x0000000143722EB0
void* sub_0000000143723930(Object_143723930***, void**, void**);   // 0x0000000143723930
void* sub_0000000143723AD0(void*, void*);   // 0x0000000143723AD0
void* sub_0000000143723DB0(void*);   // 0x0000000143723DB0
void* sub_0000000143723E00(void*);   // 0x0000000143723E00
void sub_0000000143723FF0(void*, void*);   // 0x0000000143723FF0
void sub_0000000143724260(void*);   // 0x0000000143724260
void* sub_0000000143724320(void*, void**, void**);   // 0x0000000143724320
void* sub_0000000143724400(void*, void**, void**);   // 0x0000000143724400
bool sub_0000000143724C60(void*, void*);   // 0x0000000143724C60

// 0x000000014371E360
void* sub_000000014371E360(void* pArg1)
{
    if (!sub_000000014371E350())
    {
        void* pLocal1;
        void* pLocal2 = sub_0000000143723E00(&pLocal1);
        void* pLocal3;
        sub_0000000143722C50(g_000000014B086530, sub_0000000143723AD0(pLocal2, &pLocal3));
        sub_00000001437226C0(&pLocal3);
        sub_00000001437226E0(&pLocal1);
        int nLocal4 = 1;
        sub_0000000143723FF0(g_000000014B086530, &nLocal4);
        sub_0000000143724260(g_000000014B086530);
        Object_14371E360 tLocal5 = {};
        void* pLocal6;
        sub_000000014371E880(&pLocal6, tLocal5.n00);
        void* pLocal7;
        void* pLocal8 = sub_0000000143723DB0(&pLocal7);
        void* pLocal9;
        g_000000014B086538 = *(void**)sub_0000000143724400(pLocal8, &pLocal9, &pLocal6);
        sub_00000001437226A0(&pLocal7);
        sub_0000000143722500(&pLocal6);
        Object_14371E360_1 tLocal10 = {};
        void* pLocal11;
        sub_000000014371E800(&pLocal11, tLocal10.n00);
        void* pLocal12;
        void* pLocal13 = sub_0000000143723DB0(&pLocal12);
        void* pLocal14;
        g_000000014B086540 = *(void**)sub_0000000143724320(pLocal13, &pLocal14, &pLocal11);
        sub_00000001437226A0(&pLocal12);
        sub_00000001437224E0(&pLocal11);
        Object_14371E360_2 tLocal15 = {};
        void* pLocal16;
        sub_000000014371E840(&pLocal16, tLocal15.n00);
        Object_14371E360_3 tLocal17;
        g_000000014B086548 = *(void**)sub_0000000143723930((Object_143723930***)g_000000014B086530, (void**)(&tLocal17), &pLocal16);
        sub_0000000143722520(&pLocal16);
        void* pLocal18;
        void* pLocal19 = sub_0000000143723DB0(&pLocal18);
        int nLocal20 = 7;
        bool bLocal21 = sub_0000000143724C60(pLocal19, &nLocal20);
        sub_00000001437226A0(&pLocal18);
        if (bLocal21)
        {
            g_000000014B086420 = 1;
            return sub_0000000143722EB0(g_000000014B086428, pArg1);
        }
    }
}
