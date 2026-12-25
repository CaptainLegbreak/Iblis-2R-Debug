// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_1416FDCB0;
struct Object_144842FA0;
struct Object_144A529F0;
struct Object_144A52A50;
struct Object_14483C1D0;
struct Object_14483C1D0_1;
struct Object_14483C1D0_2;
struct Object_14483C1D0_3;
struct Object_14483C1D0_4;
struct Object_14483C1D0_5;
struct Object_14483C1D0_6;
struct Object_14483C1D0
{
    void* _unk0x00[2];
};
struct Object_14483C1D0_1
{
    void* _unk0x00[2];
};
struct Object_14483C1D0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                  // 0xA0
};
struct Object_14483C1D0_3
{
    void* _unk0x00[2];
};
struct Object_14483C1D0_4
{
    void* _unk0x00[3];
};
struct Object_14483C1D0_5
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[4];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[10];
    unsigned char n98;                  // 0x98
    unsigned char n99;                  // 0x99
};
struct Object_14483C1D0_6
{
    long long _unk0x00[10];
};

struct Message_141086010
{
    ~Message_141086010();   // 0x0000000144B4C600
    void* _unk0x00[1];
};
extern char g_0000000148FCB1A8[];   // 0x0000000148FCB1A8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001416FDCB0(Object_1416FDCB0*, void*);   // 0x00000001416FDCB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
float sub_00000001430A4980(void*);   // 0x00000001430A4980
void* sub_0000000144842FA0(Object_144842FA0*, void*, void*);   // 0x0000000144842FA0
void sub_0000000144852830(void*, void*);   // 0x0000000144852830
void* sub_0000000144852D70(void*, void*);   // 0x0000000144852D70
void sub_0000000144854910(void*);   // 0x0000000144854910
void sub_0000000144854A20(void*);   // 0x0000000144854A20
bool sub_0000000144854F70(void*, void*);   // 0x0000000144854F70
void* sub_0000000144855330(void*);   // 0x0000000144855330
void* sub_0000000144855490(void*);   // 0x0000000144855490
void sub_0000000144855910(void*);   // 0x0000000144855910
void* sub_000000014485E120(void*, void*);   // 0x000000014485E120
void* sub_000000014485EE50(void*, void*);   // 0x000000014485EE50
bool sub_0000000144A273B0(void*, void*);   // 0x0000000144A273B0
void sub_0000000144A529F0(Object_144A529F0*);   // 0x0000000144A529F0
void sub_0000000144A52A50(Object_144A52A50*, void*);   // 0x0000000144A52A50
void GameAccountHandle(void*);   // 0x0000000144B4C5B0
// iblis: differs a constructor, called with its object

namespace bgs_client { namespace CPresenceHandler {
// 0x000000014483C1D0
void LocaleChanged(Object_14483C1D0_2* pArg1)
{
    Object_14483C1D0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000148FCB1A8, 1);
    Object_14483C1D0_1 tLocal2;
    sub_0000000144852D70(&tLocal2, &pArg1->n48);
    Object_14483C1D0_3 tLocal3;
    sub_00000001416FDCB0((Object_1416FDCB0*)(&tLocal3), &pArg1->n70);
    sub_0000000144A529F0((Object_144A529F0*)sub_0000000144855330(&pArg1->n98));
    void* pLocal4 = &pArg1->n28;
    Object_14483C1D0_4 tLocal5;
    sub_000000014485E120(pLocal4, &tLocal5);
    Object_14483C1D0_5 tLocal6;
    sub_000000014485EE50(pLocal4, &tLocal6);
    for (; sub_0000000144854F70(&tLocal5, &tLocal6); sub_0000000144855910(&tLocal5))
    {
        sub_0000000144852830(&tLocal6.n40, sub_0000000144855490(&tLocal5));
        if (tLocal6.n98 && tLocal6.n99)
        {
            GameAccountHandle(&tLocal6.n18);
            if (sub_0000000144A273B0(&tLocal6.n40, &tLocal6.n18))
            {
                void* pLocal7 = sub_0000000144855330(&pArg1->n98);
                Object_14483C1D0_6 tLocal9;
                void* pLocal8 = sub_0000000144842FA0((Object_144842FA0*)(&tLocal9), &pArg1->nA0, &tLocal6.n18);
                sub_0000000144A52A50((Object_144A52A50*)pLocal7, pLocal8);
                sub_0000000144854A20(&tLocal9);
            }
            ((Message_141086010*)(&tLocal6.n18))->Message_141086010::~Message_141086010();
        }
        sub_0000000144854910(&tLocal6.n40);
    }
    sub_00000001416FDD60(&tLocal3);
    sub_00000001430A4980(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
}
}}
