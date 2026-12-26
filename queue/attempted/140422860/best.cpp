// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033DC20;
struct Object_140426B60;
struct Streamer;
struct Object_140422860;
struct Object_140422860_1;
struct Object_140422860_2;
struct Object_140422860_3;
struct Object_140422860_4;
struct Object_140422860_5;
struct Object_140422860_6;
struct Object_140422860_7;
struct Object_140422860_8;
struct Object_140422860_9;
struct Object_140422860_10;
struct Object_140422860_11;
struct Object_14033DC20
{
    Object_14033DC20();   // 0x000000014033DC20
    Object_14033DC20(const Object_14033DC20&);
    void* _unk0x00[5];
};
struct Object_140422860
{
    void* _unk0x00[2];
};
struct Object_140422860_1
{
    void* _unk0x00[5];
};
struct Object_140422860_2
{
    void* _unk0x00[5];
};
struct Object_140422860_3
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x27];
};
struct Object_140422860_4
{
};
struct Object_140422860_5
{
    void* _unk0x00[2];
};
struct Object_140422860_6
{
    void* _unk0x00[2];
};
struct Object_140422860_7
{
    void* _unk0x00[6];
};
struct Object_140422860_8
{
    void* _unk0x00[5];
};
struct Object_140422860_9
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x27];
};
struct Object_140422860_10
{
};
struct Object_140422860_11
{
    void* _unk0x00[2];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140423D20(void*, void*);   // 0x0000000140423D20
void sub_0000000140423D70(void*, void*);   // 0x0000000140423D70
void* sub_0000000140426B60(Object_140426B60*, void*);   // 0x0000000140426B60
void* sub_0000000140426BE0(void*, void*);   // 0x0000000140426BE0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_0000000140924630(void*, unsigned char, void*);   // 0x0000000140924630
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x0000000140422860
void sub_0000000140422860()
{
    void* pLocal1 = (void*)"sounds";
    Object_140422860 tLocal2;
    sub_0000000140426BE0(&tLocal2, pLocal1);
    Object_140422860_1 tLocal3;
    sub_0000000140924630(&tLocal3, 3, &tLocal2);
    Object_140422860_2 tLocal4;
    sub_000000014376CC50(&tLocal4, (void*)"%s%s%s", Object_14033DC20(), pLocal1, (void*)".txt");
    Object_140422860_3 tLocal5;
    sub_0000000140426B60((Object_140426B60*)(&tLocal5), &tLocal4);
    Object_140422860_4 tLocal6 = {};
    sub_0000000140423D70(&tLocal5.n108, &tLocal6);
    void* pLocal7 = sub_00000001419855E0();
    Object_140422860_5 tLocal8;
    sub_0000000141985900((Streamer*)pLocal7, &tLocal8, &tLocal5, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal8));
    ((Object_141321170_1404270D0*)(&tLocal5))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    FreeBuffer(*(Buffer*)(&tLocal4));
    FreeBuffer(*(Buffer*)(&tLocal3));
    void* pLocal9 = (void*)"soundenviron";
    Object_140422860_6 tLocal10;
    sub_0000000140426BE0(&tLocal10, pLocal9);
    Object_140422860_7 tLocal11;
    sub_0000000140924630(&tLocal11, 3, &tLocal10);
    Object_140422860_8 tLocal12;
    sub_000000014376CC50(&tLocal12, (void*)"%s%s%s", Object_14033DC20(), pLocal9, (void*)".txt");
    Object_140422860_9 tLocal13;
    sub_0000000140426B60((Object_140426B60*)(&tLocal13), &tLocal12);
    Object_140422860_10 tLocal14 = {};
    sub_0000000140423D20(&tLocal13.n108, &tLocal14);
    void* pLocal15 = sub_00000001419855E0();
    Object_140422860_11 tLocal16;
    sub_0000000141985900((Streamer*)pLocal15, &tLocal16, &tLocal13, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal16));
    ((Object_141321170_1404270D0*)(&tLocal13))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    FreeBuffer(*(Buffer*)(&tLocal12));
    FreeBuffer(*(Buffer*)(&tLocal11));
}
