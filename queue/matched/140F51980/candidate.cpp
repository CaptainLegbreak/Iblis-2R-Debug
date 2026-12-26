// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403558F0;
struct Object_1405338E0;
struct Object_140787BD0;
struct Object_140F55AB0;
struct Object_140F67580;
struct Object_1419FA690;
struct Object_1419FA720;
struct Object_1419FA850;
struct Streamer;
struct Object_140F51980;
struct Object_140F51980_1;
struct Object_140F51980_2;
struct Object_140F51980_3;
struct Object_140F51980_4;
struct Object_140F51980_5;
struct Object_140F51980
{
    void* _unk0x00[38];
};
struct Object_140F51980_1
{
    void* _unk0x00[2];
};
struct Object_140F51980_2
{
    void* _unk0x00[14];
};
struct Object_140F51980_3
{
    void* _unk0x00[406];
};
struct Object_140F51980_4
{
    long long _unk0x00[32];
};
struct Object_140F51980_5
{
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void sub_0000000140787BD0(Object_140787BD0*);   // 0x0000000140787BD0
void sub_0000000140F55AB0(unsigned long long, Object_140F55AB0*);   // 0x0000000140F55AB0
void* sub_0000000140F67580(Object_140F67580*);   // 0x0000000140F67580
bool sub_0000000140F8E3B0(void*, void*, void*, void*, void*);   // 0x0000000140F8E3B0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* sub_00000001419FA690(Object_1419FA690*, void*);   // 0x00000001419FA690
void sub_00000001419FA720(Object_1419FA720*);   // 0x00000001419FA720
int sub_00000001419FA850(Object_1419FA850*, void*, unsigned int);   // 0x00000001419FA850

// 0x0000000140F51980
bool sub_0000000140F51980(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001419855E0();
    Object_140F51980 tLocal3;
    void* pLocal2 = sub_00000001403558F0((Object_1403558F0*)(&tLocal3), pArg1);
    Object_140F51980_1 tLocal4;
    sub_0000000141985900((Streamer*)pLocal1, &tLocal4, pLocal2, 0);
    ((Object_141321170_1404270D0*)(&tLocal3))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    if (!sub_00000001405338E0((Object_1405338E0*)sub_000000014049A420(&tLocal4)))
    {
        unsigned char nLocal5 = 0;
        ReleaseBuffer(*(Buffer*)(&tLocal4));
        return *(bool*)&nLocal5;
    }
    Object_140F51980_2 tLocal6;
    sub_00000001419FA690((Object_1419FA690*)(&tLocal6), (void*)"loaddesc");
    unsigned int nLocal7 = (unsigned int)(long long)sub_000000014054A7C0(sub_000000014049A420(&tLocal4));
    void* pLocal8 = sub_000000014049AB90(sub_000000014049A420(&tLocal4));
    sub_00000001419FA850((Object_1419FA850*)(&tLocal6), pLocal8, nLocal7);
    Object_140F51980_3 tLocal9;
    sub_0000000140F67580((Object_140F67580*)(&tLocal9));
    Object_140F51980_5 tLocal12 = {};
    unsigned char nLocal10 = 0;
    Object_140F51980_4 tLocal11;
    if (!sub_0000000140F8E3B0(&tLocal6, &tLocal11, &tLocal9, &tLocal12, &nLocal10))
    {
        unsigned char nLocal13 = 0;
        sub_0000000140787BD0((Object_140787BD0*)(&tLocal9));
        sub_00000001419FA720((Object_1419FA720*)(&tLocal6));
        ReleaseBuffer(*(Buffer*)(&tLocal4));
        return *(bool*)&nLocal13;
    }
    sub_0000000140F55AB0((unsigned long long)(&tLocal11), (Object_140F55AB0*)pArg2);
    unsigned char nLocal14 = 1;
    sub_0000000140787BD0((Object_140787BD0*)(&tLocal9));
    sub_00000001419FA720((Object_1419FA720*)(&tLocal6));
    ReleaseBuffer(*(Buffer*)(&tLocal4));
    return *(bool*)&nLocal14;
}
