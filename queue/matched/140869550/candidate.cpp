// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140679A30;
struct Object_1408642C0;
struct Object_1408642C0_1;
struct Object_14086BB40;
struct Object_14086C610;
struct Object_14086F3F0_1;
struct Object_140869550;
struct Object_140869550_1;
struct Object_140869550_2;
struct Object_140869550_3;
struct Object_140869550_4;
struct Object_140869550_1;
struct Object_140869550_6;
struct Object_140869550_7;
struct Object_140869550_8;
struct Object_140869550_9;
struct Object_140869550_10;
struct Object_140869550_1;
struct Object_140869550_1;
struct Object_140869550_13;
struct Object_140869550_14;
struct Object_140869550_15;
struct Object_140869550
{
    char _unk0x00[0x160];
    unsigned char n160;                 // 0x160
};
struct Object_140869550_1
{
    void* _unk0x00[2];
};
struct Object_140869550_2
{
    void* _unk0x00[2];
};
struct Object_140869550_3
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[2];
};
struct Object_140869550_4
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
};
struct Object_140869550_6
{
    void* _unk0x00[28];
};
struct Object_140869550_7
{
    void* _unk0x00[5];
};
struct Object_140869550_8
{
    void* _unk0x00[2];
};
struct Object_140869550_9
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x120];
    long long a130[1];
};
struct Object_140869550_10
{
    void* _unk0x00[2];
};
struct Object_140869550_13
{
    long long _unk0x00[28];
};
struct Object_140869550_14
{
    void* _unk0x00[5];
};
struct Object_140869550_15
{
    void* _unk0x00[2];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140679A30(Object_140679A30*);   // 0x0000000140679A30
void* sub_00000001408642C0(Object_1408642C0*, unsigned char, Object_1408642C0_1*);   // 0x00000001408642C0
void sub_0000000140867D40(void*);   // 0x0000000140867D40
void* sub_000000014086AD60(void*, void*, void*);   // 0x000000014086AD60
void* sub_000000014086AEC0(void*, void*, void*);   // 0x000000014086AEC0
void* sub_000000014086BB40(Object_14086BB40*, void*, unsigned char, unsigned char);   // 0x000000014086BB40
void sub_000000014086BBA0(void*);   // 0x000000014086BBA0
void* sub_000000014086C0C0(void*, void*);   // 0x000000014086C0C0
void* sub_000000014086C1C0(void*, void*);   // 0x000000014086C1C0
void* sub_000000014086C410(void*);   // 0x000000014086C410
void* sub_000000014086C5B0(void*, void*);   // 0x000000014086C5B0
bool sub_000000014086C5F0(void*);   // 0x000000014086C5F0
bool sub_000000014086C610(Object_14086C610*);   // 0x000000014086C610
void* sub_000000014086F030(void*);   // 0x000000014086F030
void* sub_000000014086F3F0(Object_14086F3F0_1*);   // 0x000000014086F3F0

// 0x0000000140869550
void sub_0000000140869550(Object_140869550_4* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    void* pLocal1 = pArg2;
    Object_140869550* pLocal2 = (Object_140869550*)sub_000000014086F030(pLocal1);
    void* pLocal3 = sub_000000014086F3F0((Object_14086F3F0_1*)pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_140869550*)(&pLocal2->n160))
    {
        Object_140869550_9* pLocal4 = (Object_140869550_9*)pLocal2;
        void* pLocal5;
        sub_0000000140867D40(&pLocal5);
        pLocal5 = pLocal4;
        Object_140869550_2 tLocal6;
        Object_140869550_3 tLocal7;
        *(Object_140869550_1*)(&tLocal7.n20) = *(Object_140869550_1*)sub_000000014086BB40((Object_14086BB40*)(&tLocal6), pLocal5, nArg5, 0);
        unsigned char nLocal8 = pArg1->n120;
        Object_140869550_1 tLocal9;
        tLocal9 = *(Object_140869550_1*)(&tLocal7.n20);
        Object_140869550_6 tLocal10;
        sub_00000001408642C0((Object_1408642C0*)(&tLocal10), nLocal8, (Object_1408642C0_1*)(&tLocal9));
        if (!sub_000000014086C610((Object_14086C610*)(&tLocal10)))
        {
            sub_0000000140679A30((Object_140679A30*)(&tLocal10));
            continue;
        }
        sub_000000014086AEC0(pArg3, &tLocal7, &tLocal10);
        if (tLocal7.n08)
        {
            void* pLocal11 = sub_000000014086C410(&tLocal7);
            unsigned char nLocal12 = (unsigned char)sub_000000014086C5F0(pLocal11);
            void* pLocal13 = sub_000000014086C0C0(pArg4, &nLocal12);
            Object_140869550_7 tLocal15;
            void* pLocal14 = sub_000000014086C5B0(pLocal11, &tLocal15);
            void* pLocal16 = sub_000000014086C1C0(pLocal13, pLocal14);
            Object_140869550_8 tLocal17;
            sub_000000014086AD60(pLocal16, &tLocal17, &pLocal11);
            FreeBuffer(*(Buffer*)(&tLocal15));
        }
        unsigned char nLocal18 = 0;
        for (; nLocal18 < pLocal4->n0C; ++nLocal18)
        {
            void* pLocal19;
            sub_0000000140867D40(&pLocal19);
            pLocal19 = (void*)pLocal4->a130[(unsigned int)nLocal18];
            Object_140869550_1 tLocal21;
            Object_140869550_10 tLocal20;
            tLocal21 = *(Object_140869550_1*)sub_000000014086BB40((Object_14086BB40*)(&tLocal20), pLocal19, nArg5, 1);
            unsigned char nLocal22 = pArg1->n120;
            Object_140869550_1 tLocal23;
            tLocal23 = tLocal21;
            Object_140869550_13 tLocal24;
            sub_00000001408642C0((Object_1408642C0*)(&tLocal24), nLocal22, (Object_1408642C0_1*)(&tLocal23));
            sub_000000014086AEC0(pArg3, &tLocal7.n10, &tLocal24);
            if (tLocal7.n18)
            {
                void* pLocal25 = sub_000000014086C410(&tLocal7.n10);
                unsigned char nLocal26 = (unsigned char)sub_000000014086C5F0(pLocal25);
                void* pLocal27 = sub_000000014086C0C0(pArg4, &nLocal26);
                Object_140869550_14 tLocal29;
                void* pLocal28 = sub_000000014086C5B0(pLocal25, &tLocal29);
                void* pLocal30 = sub_000000014086C1C0(pLocal27, pLocal28);
                Object_140869550_15 tLocal31;
                sub_000000014086AD60(pLocal30, &tLocal31, &pLocal25);
                FreeBuffer(*(Buffer*)(&tLocal29));
            }
            sub_0000000140679A30((Object_140679A30*)(&tLocal24));
        }
        sub_0000000140679A30((Object_140679A30*)(&tLocal10));
    }
    sub_000000014086BBA0(pArg2);
}
