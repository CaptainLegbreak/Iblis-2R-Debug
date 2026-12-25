// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;
struct Object_1415B0A30;
struct Object_1415B16D0;
struct Object_1415F1A90;
struct Object_140FB6FD0;
struct Object_140FB6FD0_1;
struct Object_140FB6FD0_2;
struct Object_140FB6FD0
{
    char _unk0x00[0x2B4];
    int n2B4;                           // 0x2B4
    char _unk0x2B8[0x23F0];
    void* p26A8;                        // 0x26A8
};
struct Object_140FB6FD0_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x17];
};
struct Object_140FB6FD0_2
{
    void* _unk0x00[2];
};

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
void sub_00000001415B0A30(Object_1415B0A30*, void*);   // 0x00000001415B0A30
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415F1A90(Object_1415F1A90*);   // 0x00000001415F1A90

namespace TutorialTooltip { void* Draw(Object_140FB6FD0* pArg1); }
// 0x0000000140FB6FD0
void* TutorialTooltip::Draw(Object_140FB6FD0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"TutorialTooltip::Draw", sub_0000000140699950(pArg1));
    void* pLocal2 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"background");
    if (pLocal2 && pArg1->p26A8)
    {
        sub_00000001415B0A30((Object_1415B0A30*)pLocal2, &((Object_140FB6FD0_1*)pArg1->p26A8)[pArg1->n2B4].nA0);
        Object_140FB6FD0_2 tLocal3;
        sub_000000014069E3F0(pLocal2, &tLocal3);
        float aLocal6[] = { 0.0f, 0.0f, 0.0f, 0.800000012f };
        int nLocal4 = sub_000000014041E670(&tLocal3);
        int nLocal5 = sub_0000000140348780();
        sub_0000000141002DC0(0, 0, nLocal5, nLocal4, aLocal6, 1);
        int nLocal7 = sub_000000014041E4B0((Object_14041E4B0*)(&tLocal3));
        int nLocal8 = sub_000000014041E520(&tLocal3);
        int nLocal9 = sub_000000014041E670(&tLocal3);
        sub_0000000141002DC0(0, nLocal9, nLocal8, nLocal7, aLocal6, 1);
        int nLocal10 = sub_000000014041E4B0((Object_14041E4B0*)(&tLocal3));
        int nLocal11 = sub_0000000140348780();
        int nLocal12 = sub_000000014041E670(&tLocal3);
        int nLocal13 = sub_000000014041E610((Object_14041E610*)(&tLocal3));
        sub_0000000141002DC0(nLocal13, nLocal12, nLocal11, nLocal10, aLocal6, 1);
        int nLocal14 = sub_00000001403487C0();
        int nLocal15 = sub_0000000140348780();
        int nLocal16 = sub_000000014041E4B0((Object_14041E4B0*)(&tLocal3));
        sub_0000000141002DC0(0, nLocal16, nLocal15, nLocal14, aLocal6, 1);
    }
    sub_00000001415F1A90((Object_1415F1A90*)pArg1);
    return sub_0000000141418950(&nLocal1);
}
