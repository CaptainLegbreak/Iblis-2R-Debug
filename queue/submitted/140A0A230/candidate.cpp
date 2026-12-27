// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_140A0A230_1;
struct Object_140A0AB30;
struct ROOM;
struct Object_140A0A230_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
struct D2DrlgActStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140A0AB30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x20];
    int n2C;                                // 0x2C
    char _unk0x30[0x4];
    int n34;                                // 0x34
};

extern Object_140A0A230_1 g_000000014999D290[];   // 0x000000014999D290
extern Object_140A0A230_1 g_000000014999D330[];   // 0x000000014999D330
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0
// iblis: differs the types here are placeholders, and the code is the same
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A0AB30(Object_140A0AB30*, int);   // 0x0000000140A0AB30
void sub_0000000140A0AB70(void*, int, int);   // 0x0000000140A0AB70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A0AE50(void*, int, int);   // 0x0000000140A0AE50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A0B3B0(void*);   // 0x0000000140A0B3B0
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A0A230
void sub_0000000140A0A230(unsigned char nArg1, D2DrlgActStrc* pArg2, ROOM* pArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140A0AB30* pLocal1 = (Object_140A0AB30*)sub_000000014090D9B0(pArg2);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptEnv", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 615), 0));
    (void)(nArg4 >= 0 || (_wassert((wchar_t const*)L"nIndex >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 617), 0));
    (void)((unsigned long long)(long long)nArg4 < 6 || (_wassert((wchar_t const*)L"nIndex < NUM_CYCLES", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 618), 0));
    (void)(nArg5 >= 0 || (_wassert((wchar_t const*)L"nAngle >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 619), 0));
    if (nArg5 > pLocal1->n2C * 360)
        nArg5 = 0;
    pLocal1->n00 = nArg4;
    pLocal1->f08 = (float)nArg5;
    pLocal1->n04 = (nArg6 == 0 ? &g_000000014999D290[pLocal1->n00] : &g_000000014999D330[pLocal1->n00])->n04;
    int nLocal2 = 0;
    if (pArg3)
        nLocal2 = RoomGetLevelID(pArg3);
    int nLocal3 = DrlgGetActNum(nArg1, nLocal2);
    sub_0000000140A0AB70(pLocal1, nLocal2, nLocal3);
    pLocal1->n34 = nArg6;
    if (nArg6 != 0)
    {
        sub_0000000140A0B3B0(pLocal1);
        sub_0000000140A0AB70(pLocal1, nLocal2, nLocal3);
        sub_0000000140A0AE50(pLocal1, nLocal2, pArg2->n20);
    }
    sub_0000000140A0AB30(pLocal1, nLocal2);
}
