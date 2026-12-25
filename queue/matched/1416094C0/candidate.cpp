// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;
struct Object_1415F1A90;
struct Object_1416094C0;
struct Object_1416094C0
{
    void* _unk0x00[2];
};

extern void* g_000000014ABD0BA8;   // 0x000000014ABD0BA8
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_0000000141002DC0(int, int, int, int, void*, int);   // 0x0000000141002DC0
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void sub_00000001415F1A90(Object_1415F1A90*);   // 0x00000001415F1A90

namespace TextInputModal { void* Draw(void* pArg1); }
// 0x00000001416094C0
void* TextInputModal::Draw(void* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"TextInputModal::Draw", sub_0000000140699950(pArg1));
    if (g_000000014ABD0BA8)
    {
        Object_1416094C0 tLocal2;
        sub_000000014069E3F0(g_000000014ABD0BA8, &tLocal2);
        float aLocal5[] = { 0.0f, 0.0f, 0.0f, 0.5f };
        int nLocal3 = sub_000000014041E670(&tLocal2);
        int nLocal4 = sub_0000000140348780();
        sub_0000000141002DC0(0, 0, nLocal4, nLocal3, aLocal5, 1);
        int nLocal6 = sub_000000014041E4B0((Object_14041E4B0*)(&tLocal2));
        int nLocal7 = sub_000000014041E520(&tLocal2);
        int nLocal8 = sub_000000014041E670(&tLocal2);
        sub_0000000141002DC0(0, nLocal8, nLocal7, nLocal6, aLocal5, 1);
        int nLocal9 = sub_000000014041E4B0((Object_14041E4B0*)(&tLocal2));
        int nLocal10 = sub_0000000140348780();
        int nLocal11 = sub_000000014041E670(&tLocal2);
        int nLocal12 = sub_000000014041E610((Object_14041E610*)(&tLocal2));
        sub_0000000141002DC0(nLocal12, nLocal11, nLocal10, nLocal9, aLocal5, 1);
        int nLocal13 = sub_00000001403487C0();
        int nLocal14 = sub_0000000140348780();
        int nLocal15 = sub_000000014041E4B0((Object_14041E4B0*)(&tLocal2));
        sub_0000000141002DC0(0, nLocal15, nLocal14, nLocal13, aLocal5, 1);
    }
    sub_00000001415F1A90((Object_1415F1A90*)pArg1);
    return sub_0000000141418950(&nLocal1);
}
