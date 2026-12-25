// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403558F0;
struct Streamer;
struct Object_1415808C0;
struct Object_1415808C0_1;
struct Object_1415808C0_2;
struct Object_1415808C0
{
    void* _unk0x00[32];
};
struct Object_1415808C0_1
{
    void* p00;                          // 0x00
    long long a08[5];
};
struct Object_1415808C0_2
{
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void sub_0000000141584050(void*, void*);   // 0x0000000141584050
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900

// 0x00000001415808C0
void* sub_00000001415808C0(void* pArg1)
{
    Object_1415808C0 tLocal1;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal1), (void*)"data/hd/global/excel/soundchannels.json");
    Object_1415808C0_2 tLocal3 = {};
    Object_1415808C0_1 tLocal2;
    sub_0000000141584050(&tLocal2.a08, &tLocal3);
    void* pLocal4 = sub_00000001419855E0();
    sub_0000000141985900((Streamer*)pLocal4, pArg1, &tLocal1, 0);
    ((Object_141321170_1404270D0*)(&tLocal1))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    return pArg1;
}
