// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140679A30;
struct Object_14068AE20_1;
struct Object_1408642C0;
struct Object_1408642C0_1;
struct Object_14086BB40;
struct Object_14086C610;
struct Object_140869920;
struct Object_140869920_1;
struct Object_140869920_2;
struct Object_140869920_3;
struct Object_140869920_4;
struct Object_140869920_5;
struct Object_140869920
{
    char _unk0x00[0x15C];
    unsigned char n15C;                 // 0x15C
};
struct Object_140869920_1
{
    char _unk0x00[0x28];
    char n28;                           // 0x28
    char n29;                           // 0x29
    char n2A;                           // 0x2A
};
struct Object_140869920_2
{
    long long _unk0x00[2];
};
struct alignas(8) Object_140869920_3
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
    void* _unk0x18[2];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[1];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[5];
};
struct Object_140869920_4
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
};
struct Object_140869920_5
{
    long long _unk0x00[28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void sub_0000000140679A30(Object_140679A30*);   // 0x0000000140679A30
void* sub_0000000140689AB0(void*);   // 0x0000000140689AB0
void* sub_000000014068AE20(Object_14068AE20_1*);   // 0x000000014068AE20
void* sub_00000001408642C0(Object_1408642C0*, unsigned char, Object_1408642C0_1*);   // 0x00000001408642C0
void sub_0000000140867D40(void*);   // 0x0000000140867D40
void* sub_000000014086AD60(void*, void*, void*);   // 0x000000014086AD60
void* sub_000000014086AEC0(void*, void*, void*);   // 0x000000014086AEC0
void* sub_000000014086BB40(Object_14086BB40*, void*, unsigned char, unsigned char);   // 0x000000014086BB40
void sub_000000014086BBC0(void*);   // 0x000000014086BBC0
void* sub_000000014086C0C0(void*, void*);   // 0x000000014086C0C0
void* sub_000000014086C1C0(void*, void*);   // 0x000000014086C1C0
void* sub_000000014086C410(void*);   // 0x000000014086C410
void* sub_000000014086C5B0(void*, void*);   // 0x000000014086C5B0
bool sub_000000014086C5F0(void*);   // 0x000000014086C5F0
bool sub_000000014086C610(Object_14086C610*);   // 0x000000014086C610

// 0x0000000140869920
void sub_0000000140869920(Object_140869920_4* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    void* pLocal1 = pArg2;
    Object_140869920* pLocal2 = (Object_140869920*)sub_0000000140689AB0(pLocal1);
    void* pLocal3 = sub_000000014068AE20((Object_14068AE20_1*)pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_140869920*)(&pLocal2->n15C))
    {
        Object_140869920_1* pLocal4 = (Object_140869920_1*)pLocal2;
        unsigned char aLocal5[4];
        aLocal5[0] = (unsigned char)(pLocal4->n28 != 32 ? pLocal4->n28 : 0);
        aLocal5[1] = (unsigned char)(pLocal4->n29 != 32 ? pLocal4->n29 : 0);
        aLocal5[2] = (unsigned char)(pLocal4->n2A != 32 ? pLocal4->n2A : 0);
        aLocal5[3] = 0;
        if (!sub_0000000140362490(aLocal5, (void*)""))
        {
            void* pLocal6;
            sub_0000000140867D40(&pLocal6);
            pLocal6 = pLocal4;
            Object_140869920_3 tLocal7;
            *(Object_140869920_2*)(&tLocal7.n10) = *(Object_140869920_2*)sub_000000014086BB40((Object_14086BB40*)(&tLocal7.n38), pLocal6, nArg5, 0);
            unsigned char nLocal8 = pArg1->n120;
            *(Object_140869920_2*)(&tLocal7.n28) = *(Object_140869920_2*)(&tLocal7.n10);
            Object_140869920_5 tLocal9;
            sub_00000001408642C0((Object_1408642C0*)(&tLocal9), nLocal8, (Object_1408642C0_1*)(&tLocal7.n28));
            if (!sub_000000014086C610((Object_14086C610*)(&tLocal9)))
            {
                sub_0000000140679A30((Object_140679A30*)(&tLocal9));
                continue;
            }
            sub_000000014086AEC0(pArg3, &tLocal7, &tLocal9);
            if (tLocal7.n08)
            {
                void* pLocal10 = sub_000000014086C410(&tLocal7);
                unsigned char nLocal11 = (unsigned char)sub_000000014086C5F0(pLocal10);
                void* pLocal12 = sub_000000014086C0C0(pArg4, &nLocal11);
                void* pLocal13 = sub_000000014086C5B0(pLocal10, &tLocal7.n58);
                void* pLocal14 = sub_000000014086C1C0(pLocal12, pLocal13);
                sub_000000014086AD60(pLocal14, &tLocal7.n48, &pLocal10);
                FreeBuffer(*(Buffer*)(&tLocal7.n58));
            }
            sub_0000000140679A30((Object_140679A30*)(&tLocal9));
        }
    }
    sub_000000014086BBC0(pArg2);
}
