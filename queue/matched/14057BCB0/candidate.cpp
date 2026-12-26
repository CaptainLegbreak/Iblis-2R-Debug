// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_14057DA10_2;
struct Object_14057DA10_3;
struct Object_14057DA10_4;
struct Object_14057DC90;
struct Object_14057DC90_1;
struct Object_14057DC90_2;
struct Object_14057DD60;
struct Object_14057DD60_1;
struct Object_14057DD60_2;
struct Object_14057FD40;
struct Object_14057FD80;
struct UNIT;
struct Object_14057BCB0;
struct Object_14057BCB0_1;
struct Object_14057BCB0_2;
struct Object_14057BCB0_3;
struct Object_14057BCB0_4;
struct Object_14057BCB0_5;
struct Object_14057BCB0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14057BCB0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14057BCB0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14057BCB0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14057BCB0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14057BCB0_5
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};

extern int g_0000000149DCCFBC;   // 0x0000000149DCCFBC
extern unsigned char g_0000000149DCCFC0;   // 0x0000000149DCCFC0
extern unsigned char g_0000000149DCCFC1;   // 0x0000000149DCCFC1
extern unsigned char g_0000000149DCCFC2;   // 0x0000000149DCCFC2
extern unsigned char g_0000000149DCCFE9;   // 0x0000000149DCCFE9
extern int g_0000000149DCCFF4;   // 0x0000000149DCCFF4
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014057DA10(unsigned char, Object_14057DA10_2*, Object_14057DA10_3*, Object_14057DA10_4*, unsigned int, void*);   // 0x000000014057DA10
int sub_000000014057DC90(Object_14057DC90*, Object_14057DC90_1*, Object_14057DC90_2*, unsigned char);   // 0x000000014057DC90
int sub_000000014057DD60(Object_14057DD60*, Object_14057DD60_1*, Object_14057DD60_2*, unsigned char);   // 0x000000014057DD60
void  sub_000000014057FC10(void*, Object_14057BCB0 const&);   // 0x000000014057FC10
// iblis: differs the records it takes are written out in this unit
void* sub_000000014057FD40(Object_14057FD40*);   // 0x000000014057FD40
void* sub_000000014057FD80(Object_14057FD80*);   // 0x000000014057FD80
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x000000014057BCB0
int sub_000000014057BCB0(void* pArg1, Object_14057BCB0_2* pArg2, Object_14057BCB0_3* pArg3, Object_14057BCB0_4* pArg4, unsigned char nArg5)
{
    int nLocal1 = 0;
    switch (RoomGetLevelID(pArg1))
    {
    case 8:
    {
        nLocal1 = sub_000000014057DD60((Object_14057DD60*)pArg2, (Object_14057DD60_1*)pArg3, (Object_14057DD60_2*)pArg4, nArg5);
        break;
    }
    case 107:
    case 108:
    {
        nLocal1 = sub_000000014057DC90((Object_14057DC90*)pArg2, (Object_14057DC90_1*)pArg3, (Object_14057DC90_2*)pArg4, nArg5);
        break;
    }
    default:
    {
        if (nArg5)
        {
            void* pLocal2 = sub_000000014057FD40((Object_14057FD40*)sub_0000000140A2E750());
            sub_000000014057FC10(pLocal2, Object_14057BCB0{ 0, 1 });
            void* pLocal4 = sub_000000014057FD80((Object_14057FD80*)sub_0000000140A2E750());
            sub_000000014057FC10(pLocal4, Object_14057BCB0{ 0, 1 });
        }
        pArg2->n00 = g_0000000149DCCFC0;
        pArg3->n00 = g_0000000149DCCFC1;
        pArg4->n00 = g_0000000149DCCFC2;
        nLocal1 = g_0000000149DCCFBC;
    }
    }
    if (g_0000000149DCCFF4 || g_0000000149DCCFE9)
    {
        unsigned char nLocal6 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14057BCB0_5*)GetGlobalInitParams())->n9CF;
        nLocal1 = sub_000000014057DA10(nLocal6, (Object_14057DA10_2*)pArg2, (Object_14057DA10_3*)pArg3, (Object_14057DA10_4*)pArg4, nLocal1, pArg1);
    }
    return nLocal1;
}
