// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct Object_14057CAE0;
struct Object_14057CAE0_1;
struct Object_14057CAE0_2;
struct Object_14057CAE0
{
    unsigned char n00;                  // 0x00
};
struct Object_14057CAE0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_14057CAE0_2
{
    unsigned char n00;                  // 0x00
};

extern int g_0000000149DCCFB8;   // 0x0000000149DCCFB8
void* UnitGetCenterRoom();   // 0x000000014039E720
void SCMD_GetRoomLight(void*, void*, void*, void*, void*, int, unsigned char);   // 0x0000000140469250
int RoomGetLevelID(void*);   // 0x000000014090C630
float sub_0000000141973960(int);   // 0x0000000141973960
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014057CAE0
void* sub_000000014057CAE0()
{
    Object_14057CAE0_1* pLocal1 = (Object_14057CAE0_1*)(&g_0000000149DCCFB8);
    unsigned int nLocal2 = 0;
    SCMD_GetRoomLight(UnitGetCenterRoom(), &nLocal2, &((Object_14057CAE0*)(&pLocal1->n08))->n00, &((Object_14057CAE0_2*)(&pLocal1->n09))->n00, &pLocal1->n0A, 0, 1);
    if (pLocal1->n1C < pLocal1->n0C)
    {
        pLocal1->n04 = (int)((float)nLocal2 * sub_0000000141973960(pLocal1->n20));
        pLocal1->n20 = pLocal1->n1C * 128 / pLocal1->n0C;
    }
    else
    {
        if (pLocal1->n1C >= pLocal1->n18 - pLocal1->n10)
        {
            pLocal1->n04 = (int)((float)nLocal2 * sub_0000000141973960(pLocal1->n20));
            int nLocal3 = pLocal1->n1C - (pLocal1->n18 - pLocal1->n10);
            if (!pLocal1->n10)
            {
                pLocal1->n10 = 25;
            }
            pLocal1->n20 = 128 - nLocal3 * 128 / pLocal1->n10;
        }
        else
        {
            pLocal1->n04 = 0;
        }
    }
    ++pLocal1->n1C;
    void* pLocal4 = UnitGetCenterRoom();
    int nLocal5 = 0;
    if (pLocal4)
    {
        nLocal5 = RoomGetLevelID((ROOM*)pLocal4);
    }
    if (pLocal1->n1C > pLocal1->n18 || nLocal5 != pLocal1->n24)
    {
        return memset(pLocal1, 0, 44);
    }
}
