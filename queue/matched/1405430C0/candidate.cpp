// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405430C0;
struct Object_1405430C0_1;
struct Object_1405430C0_2;
struct Object_1405430C0_3;
struct Object_1405430C0_4;
struct Object_1405430C0_5;
struct Object_1405430C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1405430C0_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_1405430C0_2
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_1405430C0_3
{
    char _unk0x00[0x4];
    unsigned char a04[12];
    int n10;                            // 0x10
};
struct Object_1405430C0_4
{
    int n00;                            // 0x00
};
struct Object_1405430C0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_00000001499661C0[];   // 0x00000001499661C0
extern unsigned int g_00000001499661CC;   // 0x00000001499661CC
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_0000000140B09D40(unsigned char, int, int);   // 0x0000000140B09D40
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405430C0
void sub_00000001405430C0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, Object_1405430C0_4* pArg5, void* pArg6, void* pArg7)
{
    pArg2 || (_wassert(L"ptMonStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF82), 0);
    Object_1405430C0_1* pLocal1 = (Object_1405430C0_1*)sub_00000001403A85A0(nArg1, nArg3);
    pLocal1 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF8C), 0);
    if (!pLocal1)
    {
        return;
    }
    Object_1405430C0_3* pLocal2 = (Object_1405430C0_3*)sub_00000001403A83B0(nArg1, nArg3);
    pLocal2 || (_wassert(L"ptMonst2", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF92), 0);
    if (!pLocal2)
    {
        return;
    }
    Object_1405430C0 tLocal3;
    tLocal3.n04 = pLocal1->n44;
    Object_1405430C0_2* pLocal4 = (Object_1405430C0_2*)sub_0000000140B09D40(nArg1, nArg4, 1);
    pLocal4 || (_wassert(L"ptToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF9A), 0);
    tLocal3.n00 = pLocal4->n20;
    if (!nArg4 || nArg4 == 12)
    {
        if (pLocal2->a04[2] & ((int*)gdwBitMasks)[0])
        {
            pArg5->n00 = pLocal2->n10;
        }
        else
        {
            pArg5->n00 = 0x20687468;
        }
    }
    else
    {
        pArg5->n00 = pLocal2->n10;
    }
    unsigned int nLocal5 = 0;
    for (; nLocal5 < g_00000001499661CC; ++nLocal5)
    {
        if (nArg4 == ((Object_1405430C0_5*)g_00000001499661C0)[nLocal5].n04)
        {
            tLocal3.n00 = ((Object_1405430C0_5*)g_00000001499661C0)[nLocal5].n00;
        }
    }
    int nLocal6;
    if ((char)(*(unsigned char*)((char*)pArg5 + 0)) != 32)
    {
        nLocal6 = (char)(*(unsigned char*)((char*)pArg5 + 0));
    }
    else
    {
        nLocal6 = 0;
    }
    unsigned char aLocal7[4];
    aLocal7[0] = *(unsigned char*)((char*)&nLocal6 + 0);
    int nLocal8;
    if ((char)(*(unsigned char*)((char*)pArg5 + 1)) != 32)
    {
        nLocal8 = (char)(*(unsigned char*)((char*)pArg5 + 1));
    }
    else
    {
        nLocal8 = 0;
    }
    aLocal7[1] = *(unsigned char*)((char*)&nLocal8 + 0);
    int nLocal9;
    if ((char)(*(unsigned char*)((char*)pArg5 + 2)) != 32)
    {
        nLocal9 = (char)(*(unsigned char*)((char*)pArg5 + 2));
    }
    else
    {
        nLocal9 = 0;
    }
    aLocal7[2] = *(unsigned char*)((char*)&nLocal9 + 0);
    aLocal7[3] = 0;
    int nLocal10;
    if ((char)(*(unsigned char*)((char*)&tLocal3 + 4)) != 32)
    {
        nLocal10 = (char)(*(unsigned char*)((char*)&tLocal3 + 4));
    }
    else
    {
        nLocal10 = 0;
    }
    unsigned char aLocal11[4];
    aLocal11[0] = *(unsigned char*)((char*)&nLocal10 + 0);
    int nLocal12;
    if ((char)(*(unsigned char*)((char*)&tLocal3 + 5)) != 32)
    {
        nLocal12 = (char)(*(unsigned char*)((char*)&tLocal3 + 5));
    }
    else
    {
        nLocal12 = 0;
    }
    aLocal11[1] = *(unsigned char*)((char*)&nLocal12 + 0);
    int nLocal13;
    if ((char)(*(unsigned char*)((char*)&tLocal3 + 6)) != 32)
    {
        nLocal13 = (char)(*(unsigned char*)((char*)&tLocal3 + 6));
    }
    else
    {
        nLocal13 = 0;
    }
    aLocal11[2] = *(unsigned char*)((char*)&nLocal13 + 0);
    aLocal11[3] = 0;
    int nLocal14;
    if ((char)(*(unsigned char*)((char*)&tLocal3 + 0)) != 32)
    {
        nLocal14 = (char)(*(unsigned char*)((char*)&tLocal3 + 0));
    }
    else
    {
        nLocal14 = 0;
    }
    unsigned char aLocal15[4];
    aLocal15[0] = *(unsigned char*)((char*)&nLocal14 + 0);
    int nLocal16;
    if ((char)(*(unsigned char*)((char*)&tLocal3 + 1)) != 32)
    {
        nLocal16 = (char)(*(unsigned char*)((char*)&tLocal3 + 1));
    }
    else
    {
        nLocal16 = 0;
    }
    aLocal15[1] = *(unsigned char*)((char*)&nLocal16 + 0);
    int nLocal17;
    if ((char)(*(unsigned char*)((char*)&tLocal3 + 2)) != 32)
    {
        nLocal17 = (char)(*(unsigned char*)((char*)&tLocal3 + 2));
    }
    else
    {
        nLocal17 = 0;
    }
    aLocal15[2] = *(unsigned char*)((char*)&nLocal17 + 0);
    aLocal15[3] = 0;
    sub_0000000140362420(pArg6, pArg7, (void*)"%s\\%s\\COF\\%s%s%s.COF", (void*)"data\\global\\monsters", aLocal11, aLocal11, aLocal15, aLocal7);
}
