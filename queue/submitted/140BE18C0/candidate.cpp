// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BE2E20;
struct Object_140BE2E20_1;
struct UNIT;
struct Object_140BE18C0;
struct Object_140BE18C0_1;
struct Object_140BE18C0_2;
struct Object_140BE18C0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140BE18C0_2
{
    long long _unk0x00[1];
};
struct Object_140BE18C0_1
{
    char _unk0x00[0x60];
    Object_140BE18C0_2 a60[1];
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140BE2E20(Object_140BE2E20_1*, void*, void*, int, Object_140BE2E20*);   // 0x0000000140BE2E20

struct Frame_140BE18C0_1
{
    unsigned char nLocal3;
    int nLocal5;
    unsigned char nLocal1;
    int nLocal2;
    Object_140BE18C0_1* pLocal4;
    void* pLocal6;
};

// 0x0000000140BE18C0
void PLAYER_CreateStartItemsFromCharStatsTxt(void* pArg1, Object_140BE18C0* pArg2, unsigned char nArg3)
{
    Frame_140BE18C0_1 tFrame1;
    tFrame1.nLocal1 = nArg3;
    tFrame1.nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 300);
    tFrame1.nLocal3 = pArg2->n106;
    tFrame1.pLocal4 = (Object_140BE18C0_1*)sub_000000014038E4C0(tFrame1.nLocal3, tFrame1.nLocal2);
    if (!tFrame1.pLocal4)
    {
        return;
    }
    tFrame1.nLocal5 = 0;
    for (; tFrame1.nLocal5 < 10; ++tFrame1.nLocal5)
    {
        tFrame1.pLocal6 = &tFrame1.pLocal4->a60[tFrame1.nLocal5];
        sub_0000000140BE2E20((Object_140BE2E20_1*)pArg2, pArg1, tFrame1.pLocal4, tFrame1.nLocal5, (Object_140BE2E20*)tFrame1.pLocal6);
    }
}
