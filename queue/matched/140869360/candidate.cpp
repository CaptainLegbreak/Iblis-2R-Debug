// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140679A30;
struct Object_1408642C0;
struct Object_1408642C0_1;
struct Object_140869360;
struct Object_140869360_1;
struct Object_140869360_2;
struct Object_140869360_3;
struct Object_140869360_4;
struct Object_140869360_1;
struct Object_140869360_6;
struct Object_140869360_7;
struct Object_140869360_8;
struct Object_140869360
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_140869360_1
{
    char _unk0x00[0x10];
};
struct Object_140869360_2
{
    char _unk0x00[0x10];
};
struct Object_140869360_3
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
};
struct Object_140869360_4
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
};
struct Object_140869360_6
{
    long long _unk0x00[28];
};
struct Object_140869360_7
{
    char _unk0x00[0x30];
};
struct Object_140869360_8
{
    char _unk0x00[0x10];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140679A30(Object_140679A30*);   // 0x0000000140679A30
void* sub_00000001408642C0(Object_1408642C0*, unsigned char, Object_1408642C0_1*);   // 0x00000001408642C0
void sub_0000000140867D40(void*);   // 0x0000000140867D40
void* sub_000000014086AD60(void*, void*, void*);   // 0x000000014086AD60
void* sub_000000014086AEC0(void*, void*, void*);   // 0x000000014086AEC0
void* sub_000000014086BB40(void*, void*, unsigned char, unsigned char);   // 0x000000014086BB40
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014086C0C0(void*, void*);   // 0x000000014086C0C0
void* sub_000000014086C1C0(void*, void*);   // 0x000000014086C1C0
void* sub_000000014086C410(void*);   // 0x000000014086C410
void* sub_000000014086C5B0(void*, void*);   // 0x000000014086C5B0
bool sub_000000014086C5F0(void*);   // 0x000000014086C5F0

// 0x0000000140869360
void sub_0000000140869360(Object_140869360_4* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    if (pArg2 && pArg3)
    {
        Object_140869360* pLocal1 = (Object_140869360*)pArg2;
        for (; pLocal1 != pArg3; pLocal1 = (Object_140869360*)(&pLocal1->n1C0))
        {
            void* pLocal2;
            sub_0000000140867D40(&pLocal2);
            pLocal2 = pLocal1;
            Object_140869360_3 tLocal4;
            Object_140869360_2 tLocal3;
            *(Object_140869360_1*)(&tLocal4.n10) = *(Object_140869360_1*)sub_000000014086BB40(&tLocal3, pLocal2, nArg6, 0);
            unsigned char nLocal5 = pArg1->n120;
            Object_140869360_1 tLocal6;
            tLocal6 = *(Object_140869360_1*)(&tLocal4.n10);
            Object_140869360_6 tLocal7;
            sub_00000001408642C0((Object_1408642C0*)(&tLocal7), nLocal5, (Object_1408642C0_1*)(&tLocal6));
            sub_000000014086AEC0(pArg4, &tLocal4, &tLocal7);
            if (tLocal4.n08)
            {
                void* pLocal8 = sub_000000014086C410(&tLocal4);
                unsigned char nLocal9 = (unsigned char)sub_000000014086C5F0(pLocal8);
                void* pLocal10 = sub_000000014086C0C0(pArg5, &nLocal9);
                Object_140869360_7 tLocal12;
                void* pLocal11 = sub_000000014086C5B0(pLocal8, &tLocal12);
                void* pLocal13 = sub_000000014086C1C0(pLocal10, pLocal11);
                Object_140869360_8 tLocal14;
                sub_000000014086AD60(pLocal13, &tLocal14, &pLocal8);
                FreeBuffer(*(Buffer*)(&tLocal12));
            }
            sub_0000000140679A30((Object_140679A30*)(&tLocal7));
        }
    }
}
