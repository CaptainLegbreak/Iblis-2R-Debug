// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14483D250_1;
struct Object_14483D570;
struct Object_14483D570_1;
struct Object_14483D570_2;
struct Object_14483D570_3;
struct Object_14483D570_4;
struct Object_14483D570_3;
struct Object_14483D570_3;
struct Object_14483D570_3;
struct Object_14483D570_8;
struct Object_14483D570_3;
struct Object_14483D570_3;
struct Object_14483D570_3;
struct Object_14483D570_12;
struct Object_14483D570_3;
struct Object_14483D570_3;
struct Object_14483D570_3;
struct Object_14483D570_16;
struct Object_14483D570
{
    long long _unk0x00[6];
};
struct Object_14483D570_1
{
    long long _unk0x00[6];
};
struct Object_14483D570_2
{
    void* _unk0x00[2];
};
struct Object_14483D570_3
{
    void* _unk0x00[3];
};
struct Object_14483D570_4
{
    void* _unk0x00[4];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[3];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[3];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[2];
    unsigned char n78;                  // 0x78
    unsigned char _unk0x79;
    unsigned short _unk0x7A;
    int _unk0x7C;
    void* _unk0x80[2];
};
struct Object_14483D570_8
{
    void* _unk0x00[5];
};
struct Object_14483D570_12
{
    void* _unk0x00[3];
};
struct Object_14483D570_16
{
    long long _unk0x00[5];
};

struct Message_141086010
{
    ~Message_141086010();   // 0x0000000144B4C600
    void* _unk0x00[1];
};
struct sub_000000014B8966A0_Static
{
    ~sub_000000014B8966A0_Static();   // 0x0000000144BC1930
    void* _unk0x00[1];
};
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_0000000143DA7BB0(void*);   // 0x0000000143DA7BB0
void* sub_000000014483D250(Object_14483D250_1*, void*, void*);   // 0x000000014483D250
void* sub_000000014484BA30(void*, void*, void*, void*, void*);   // 0x000000014484BA30
void* sub_000000014484F6E0(void*, void*, void*, void*);   // 0x000000014484F6E0
void* sub_000000014485E220(void*, void*);   // 0x000000014485E220
void* sub_000000014485EF30(void*, void*);   // 0x000000014485EF30
void* sub_0000000144A58D60(void*, int);   // 0x0000000144A58D60
void* sub_0000000144A58DA0(void*, int);   // 0x0000000144A58DA0
void* GameAccountHandle(void*);   // 0x0000000144B4C5B0
// iblis: differs a constructor, called with its object
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x000000014483D570
void* sub_000000014483D570(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14483D570 tLocal1;
    sub_0000000144A58D60(&tLocal1, 3);
    Object_14483D570_1 tLocal2;
    sub_0000000144A58DA0(&tLocal2, 9);
    Object_14483D570_2 tLocal3;
    sub_0000000143DA7BB0(&tLocal3);
    void* pLocal4 = sub_000000014483D250((Object_14483D250_1*)pArg1, pArg3, &tLocal3);
    Object_14483D570_3 tLocal6;
    Object_14483D570_4 tLocal5;
    tLocal6 = *(Object_14483D570_3*)sub_000000014484F6E0(&tLocal5.n60, &tLocal1, pArg1, &tLocal2);
    Object_14483D570_3 tLocal7;
    tLocal7 = tLocal6;
    Object_14483D570_3 tLocal8;
    tLocal8 = tLocal7;
    Object_14483D570_8 tLocal10;
    void* pLocal9 = &tLocal10;
    void* pLocal11 = GameAccountHandle(pLocal9);
    Object_14483D570_3 tLocal12;
    tLocal12 = *(Object_14483D570_3*)sub_000000014485EF30(pLocal4, &tLocal5.n78);
    Object_14483D570_3 tLocal13;
    tLocal13 = tLocal12;
    Object_14483D570_3 tLocal14;
    tLocal14 = tLocal13;
    Object_14483D570_12 tLocal15;
    Object_14483D570_3 tLocal16;
    tLocal16 = *(Object_14483D570_3*)sub_000000014485E220(pLocal4, &tLocal15);
    Object_14483D570_3 tLocal17;
    tLocal17 = tLocal16;
    Object_14483D570_3 tLocal18;
    tLocal18 = tLocal17;
    *(Object_14483D570_3*)(&tLocal5) = tLocal8;
    *(Object_14483D570_3*)(&tLocal5.n20) = tLocal14;
    *(Object_14483D570_3*)(&tLocal5.n40) = tLocal18;
    Object_14483D570_16 tLocal19;
    sub_000000014484BA30(&tLocal19, &tLocal5.n40, &tLocal5.n20, pLocal11, &tLocal5);
    sub_0000000144B4C650(pArg2, &tLocal19);
    ((Message_141086010*)(&tLocal19))->Message_141086010::~Message_141086010();
    sub_00000001416FDD60(&tLocal3);
    ((sub_000000014B8966A0_Static*)(&tLocal2))->sub_000000014B8966A0_Static::~sub_000000014B8966A0_Static();
    ((sub_000000014B8966A0_Static*)(&tLocal1))->sub_000000014B8966A0_Static::~sub_000000014B8966A0_Static();
    return pArg2;
}
