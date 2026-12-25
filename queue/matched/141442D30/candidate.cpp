// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141442D30;
struct Object_141442D30_1;
struct Object_141442D30_2;
struct Object_141442D30_3;
struct Object_141442D30_4;
struct Object_141442D30_5;
struct Object_141442D30_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141442D30_4
{
    void* _unk0x00[2];
};
struct Object_141442D30_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141442D30_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141442D30_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141442D30
{
    char _unk0x00[0x288];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x287];
    unsigned char n510;                     // 0x510
    char _unk0x511[0x287];
    unsigned char n798;                     // 0x798
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void sub_00000001414432A0(void*, void*);   // 0x00000001414432A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014144B3C0(void*, int, void*, void*);   // 0x000000014144B3C0

// 0x0000000141442D30
void sub_0000000141442D30(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    Object_141442D30* pLocal3 = (Object_141442D30*)sub_000000014144B3C0(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal2, pArg4));
    void* pLocal4;
    sub_0000000141037060(pArg4, &pLocal4, (void*)"neutralSet");
    void* pLocal5;
    if (sub_0000000140357020(&pLocal4, *(void**)sub_00000001410371E0(pArg4, &pLocal5)))
    {
        Object_141442D30* pLocal6 = pLocal3;
        void* pLocal7;
        void* pLocal8 = &pLocal7;
        void* pLocal9 = &((Object_141442D30_1*)sub_00000001403574B0(&pLocal4))->n10;
        sub_00000001414432A0(pLocal6, sub_00000001410370F0(pLocal9, pLocal8));
    }
    void* pLocal10;
    sub_0000000141037060(pArg4, &pLocal10, (void*)"townNeutralSet");
    void* pLocal11;
    if (sub_0000000140357020(&pLocal10, *(void**)sub_00000001410371E0(pArg4, &pLocal11)))
    {
        void* pLocal12 = &pLocal3->n288;
        void* pLocal13;
        void* pLocal14 = &pLocal13;
        void* pLocal15 = &((Object_141442D30_2*)sub_00000001403574B0(&pLocal10))->n10;
        sub_00000001414432A0(pLocal12, sub_00000001410370F0(pLocal15, pLocal14));
    }
    void* pLocal16;
    sub_0000000141037060(pArg4, &pLocal16, (void*)"frontendSet");
    void* pLocal17;
    if (sub_0000000140357020(&pLocal16, *(void**)sub_00000001410371E0(pArg4, &pLocal17)))
    {
        void* pLocal18 = &pLocal3->n510;
        void* pLocal19;
        void* pLocal20 = &pLocal19;
        void* pLocal21 = &((Object_141442D30_3*)sub_00000001403574B0(&pLocal16))->n10;
        sub_00000001414432A0(pLocal18, sub_00000001410370F0(pLocal21, pLocal20));
    }
    void* pLocal22;
    sub_0000000141037060(pArg4, &pLocal22, (void*)"characterSelectSet");
    void* pLocal23;
    if (sub_0000000140357020(&pLocal22, *(void**)sub_00000001410371E0(pArg4, &pLocal23)))
    {
        void* pLocal24 = &pLocal3->n798;
        Object_141442D30_4 tLocal25;
        Object_141442D30_4* pLocal26 = &tLocal25;
        void* pLocal27 = &((Object_141442D30_5*)sub_00000001403574B0(&pLocal22))->n10;
        sub_00000001414432A0(pLocal24, sub_00000001410370F0(pLocal27, pLocal26));
    }
    sub_0000000141035170(pArg4);
}
