// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14057FD80;
struct ROOM;
struct UNIT;
struct Object_14057D3C0;
struct Object_14057D3C0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
};

extern int g_0000000149DCCFE4;   // 0x0000000149DCCFE4
extern int g_0000000149DCCFF4;   // 0x0000000149DCCFF4
int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014053D6B0(unsigned char, unsigned int, int);   // 0x000000014053D6B0
void sub_000000014057FC10(void*, void*);   // 0x000000014057FC10
void* sub_000000014057FD80(Object_14057FD80*);   // 0x000000014057FD80
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x000000014057D3C0
void sub_000000014057D3C0()
{
    Object_14057D3C0 tLocal2;
    if (!g_0000000149DCCFF4)
    {
        void* pLocal1 = sub_000000014057FD80((Object_14057FD80*)sub_0000000140A2E750());
        tLocal2.n01 = 1;
        tLocal2.n02 = 0;
        sub_000000014057FC10(pLocal1, &tLocal2.n01);
    }
    g_0000000149DCCFE4 = 1;
    void* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal3)
    {
        return;
    }
    void* pLocal4 = UnitGetRoom((UNIT*)pLocal3);
    if (!pLocal4)
    {
        return;
    }
    if (RoomGetLevelID(pLocal4) != 108)
    {
        return;
    }
    int nLocal5 = UnitGetGameX((UNIT*)pLocal3);
    int nLocal6 = UnitGetGameY((UNIT*)pLocal3);
    sub_000000014061BCA0(pLocal3, 372, nLocal5, nLocal6, 0, 1, -1, 0, 0);
    tLocal2.n00 = UnitGetGameVersion((UNIT const*)pLocal3);
    sub_000000014053D6B0(tLocal2.n00, 243, 1);
}
