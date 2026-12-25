// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14483D250_1;
struct Object_14483D830;
struct Object_14483D830_1;
struct Object_14483D830_2;
struct Object_14483D830_3;
struct Object_14483D830_4;
struct Object_14483D830_5;
struct Object_14483D830_6;
struct Object_14483D830
{
    void* _unk0x00[3];
};
struct Object_14483D830_1
{
    long long _unk0x00[6];
};
struct Object_14483D830_2
{
    void* _unk0x00[2];
};
struct Object_14483D830_3
{
    void* _unk0x00[3];
};
struct Object_14483D830_4
{
    void* _unk0x00[2];
    int _unk0x10;
};
struct Object_14483D830_5
{
    char _unk0x00[0x28];
};
struct Object_14483D830_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    void* p30;                          // 0x30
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
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void* sub_0000000143D3E930(void*, void*);   // 0x0000000143D3E930
void* sub_0000000143D4C120(void*);   // 0x0000000143D4C120
bool sub_0000000143D4C7B0(void*);   // 0x0000000143D4C7B0
void* sub_0000000143D4E570(void*);   // 0x0000000143D4E570
void* sub_0000000143DA7BB0(void*);   // 0x0000000143DA7BB0
void* sub_000000014483D250(Object_14483D250_1*, void*, void*);   // 0x000000014483D250
bool sub_0000000144854FC0(void*, void*);   // 0x0000000144854FC0
void* sub_0000000144855430(void*);   // 0x0000000144855430
void* sub_0000000144855700(void*);   // 0x0000000144855700
void* sub_000000014485E220(void*, void*);   // 0x000000014485E220
void* sub_000000014485EF30(void*, void*);   // 0x000000014485EF30
void sub_0000000144861980(void*, void*);   // 0x0000000144861980
bool sub_0000000144A273B0(void*, void*);   // 0x0000000144A273B0
bool sub_0000000144A58B00(void*, void*);   // 0x0000000144A58B00
void* sub_0000000144A58D60(void*, int);   // 0x0000000144A58D60
void GameAccountHandle(void*);   // 0x0000000144B4C5B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014483D830
void* sub_000000014483D830(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14483D830 tLocal1;
    sub_0000000143C7A760(&tLocal1);
    Object_14483D830_1 tLocal2;
    sub_0000000144A58D60(&tLocal2, 3);
    Object_14483D830_2 tLocal3;
    sub_0000000143DA7BB0(&tLocal3);
    void* pLocal4 = sub_000000014483D250((Object_14483D250_1*)pArg1, pArg3, &tLocal3);
    void* pLocal5 = pLocal4;
    Object_14483D830_3 tLocal6;
    sub_000000014485E220(pLocal5, &tLocal6);
    Object_14483D830_4 tLocal7;
    sub_000000014485EF30(pLocal5, &tLocal7);
    for (; sub_0000000144854FC0(&tLocal6, &tLocal7); sub_0000000144855700(&tLocal6))
    {
        Object_14483D830_6* pLocal8 = (Object_14483D830_6*)sub_0000000144855430(&tLocal6);
        Object_14483D830_5 tLocal9;
        GameAccountHandle(&tLocal9);
        if (sub_0000000144A58B00(&pLocal8->n00, &tLocal2) && sub_0000000143D4C7B0(sub_0000000143D4E570(pLocal8->p30)) && sub_0000000144A273B0(sub_0000000143D4C120(sub_0000000143D4E570(pLocal8->p30)), &tLocal9))
        {
            sub_0000000144861980(&tLocal1, &tLocal9);
        }
        ((Message_141086010*)(&tLocal9))->Message_141086010::~Message_141086010();
    }
    sub_0000000143D3E930(pArg2, &tLocal1);
    sub_00000001416FDD60(&tLocal3);
    ((sub_000000014B8966A0_Static*)(&tLocal2))->sub_000000014B8966A0_Static::~sub_000000014B8966A0_Static();
    sub_0000000143C7C240(&tLocal1);
    return pArg2;
}
