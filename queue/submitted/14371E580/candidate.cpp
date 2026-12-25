// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140615610;
struct Object_14160E110;
struct Object_14371E580;
struct Object_143722D50;
struct Object_143722D50_1;
struct Object_143723A00;
struct Object_14371E580
{
    char _unk0x00[0x10];
};
struct Object_14160E110
{
    char _unk0x00[0x110];
};

extern unsigned char g_000000014B086420;   // 0x000000014B086420
extern char g_000000014B086428[];   // 0x000000014B086428
extern char g_000000014B086530[];   // 0x000000014B086530
extern void* g_000000014B086538;   // 0x000000014B086538
extern void* g_000000014B086540;   // 0x000000014B086540
extern void* g_000000014B086548;   // 0x000000014B086548
void* sub_000000014160E110(Object_14160E110*);   // 0x000000014160E110
void sub_000000014160E5B0(Object_140615610*);   // 0x000000014160E5B0
bool sub_000000014371E350();   // 0x000000014371E350
void sub_00000001437226A0(void*);   // 0x00000001437226A0
void* sub_0000000143722D50(Object_143722D50*, Object_143722D50_1*);   // 0x0000000143722D50
void sub_0000000143723A00(Object_143723A00***, void*);   // 0x0000000143723A00
void* sub_0000000143723DB0(void*);   // 0x0000000143723DB0
void sub_00000001437242C0(void*);   // 0x00000001437242C0
void sub_00000001437244E0(void*, void*);   // 0x00000001437244E0
bool sub_0000000143724BD0(void*);   // 0x0000000143724BD0

// 0x000000014371E580
void sub_000000014371E580()
{
    if (sub_000000014371E350())
    {
        sub_00000001437242C0(g_000000014B086530);
        void* pLocal1;
        sub_0000000143724BD0(sub_0000000143723DB0(&pLocal1));
        sub_00000001437226A0(&pLocal1);
        g_000000014B086420 = 0;
        Object_14160E110 tLocal2;
        sub_000000014160E110(&tLocal2);
        sub_0000000143722D50((Object_143722D50*)g_000000014B086428, (Object_143722D50_1*)(&tLocal2));
        sub_000000014160E5B0((Object_140615610*)(&tLocal2));
        if (g_000000014B086538)
        {
            void* pLocal3;
            void* pLocal4 = sub_0000000143723DB0(&pLocal3);
            sub_00000001437244E0(pLocal4, &g_000000014B086538);
            sub_00000001437226A0(&pLocal3);
            g_000000014B086538 = nullptr;
        }
        if (g_000000014B086540)
        {
            Object_14371E580 tLocal5;
            void* pLocal6 = sub_0000000143723DB0(&tLocal5);
            sub_00000001437244E0(pLocal6, &g_000000014B086540);
            sub_00000001437226A0(&tLocal5);
            g_000000014B086540 = nullptr;
        }
        if (g_000000014B086548)
        {
            sub_0000000143723A00((Object_143723A00***)g_000000014B086530, &g_000000014B086548);
            g_000000014B086548 = nullptr;
        }
    }
}
