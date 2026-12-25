// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403F56D0;
struct Object_1403F5C40;
struct Object_1403F5C40_1;
struct Object_1403F5C40_2;
struct Object_1403F5C40_3;
struct Object_1403F5C40
{
    char _unk0x00[0x3E80];
    int n3E80;                          // 0x3E80
};
struct Object_1403F5C40_1
{
    long long _unk0x00[4];
};
struct Object_1403F5C40_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1403F5C40_3
{
    long long _unk0x00[3];
};

extern Object_1403F56D0* g_000000014994F6B0;   // 0x000000014994F6B0
int sub_0000000140368D00();   // 0x0000000140368D00
int GameGetFrameCount();   // 0x00000001403690F0
void sub_00000001403F5BB0();   // 0x00000001403F5BB0

// 0x00000001403F5C40
void sub_00000001403F5C40(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (((Object_1403F5C40*)g_000000014994F6B0)->n3E80 >= 500)
    {
        sub_00000001403F5BB0();
    }
    Object_1403F5C40_2* pLocal1 = (Object_1403F5C40_2*)(&((Object_1403F5C40_1*)g_000000014994F6B0)[((Object_1403F5C40*)g_000000014994F6B0)->n3E80]);
    ++((Object_1403F5C40*)g_000000014994F6B0)->n3E80;
    if (sub_0000000140368D00())
    {
        return;
    }
    pLocal1->n00 = GameGetFrameCount();
    pLocal1->n04 = nArg1;
    switch ((unsigned int)nArg1)
    {
    case 1:
    case 6:
    case 10:
    case 11:
    case 12:
    case 14:
        pLocal1->p08 = pArg2;
        pLocal1->p10 = pArg3;
        pLocal1->p18 = pArg4;
        break;
    case 2:
    case 8:
    case 9:
    {
        void* pLocal2 = pArg2;
        *(Object_1403F5C40_3*)(&pLocal1->p08) = *(Object_1403F5C40_3*)pLocal2;
    }
    }
}
