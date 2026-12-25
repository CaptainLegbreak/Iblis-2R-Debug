// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A20F0;
struct Object_1409A20F0_1;
struct Object_1409A20F0_2;
struct Object_1409A20F0_3;
struct Object_1409A40D0_Arg3;
struct Object_1409A4C40;
struct Object_1409A40D0_Arg3
{
    char _unk0x00[0x20];
};
struct Object_1409A20F0_3
{
    void* _unk0x00[4];
};
struct Object_1409A20F0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1409A20F0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1409A20F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
};

bool sub_00000001409A40D0(void*, void*, Object_1409A40D0_Arg3);   // 0x00000001409A40D0
void* sub_00000001409A4230(void*, void*, void*, unsigned char);   // 0x00000001409A4230
void* sub_00000001409A43D0(void*);   // 0x00000001409A43D0
void* sub_00000001409A45E0(void*, void*, void*, unsigned char);   // 0x00000001409A45E0
void* sub_00000001409A4780(void*, void*, void*, void*, void*);   // 0x00000001409A4780
void* sub_00000001409A4B10(void*);   // 0x00000001409A4B10
void* sub_00000001409A4B30(void*);   // 0x00000001409A4B30
void* sub_00000001409A4C40(Object_1409A4C40**, Object_1409A4C40*, void*);   // 0x00000001409A4C40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001409A20F0
int sub_00000001409A20F0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    Object_1409A20F0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n04 = nArg3;
    tLocal1.n08 = nArg4;
    tLocal1.n0C = nArg5 + nArg6;
    tLocal1.n10 = nArg7;
    tLocal1.n14 = nArg8;
    tLocal1.n18 = nArg9;
    Object_1409A20F0_1 tLocal2 = {};
    unsigned char nLocal3 = tLocal2.n00;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_00000001409A4B30(pArg1);
    void* pLocal6 = sub_00000001409A4B10(pArg1);
    Object_1409A4C40* pLocal7 = (Object_1409A4C40*)sub_00000001409A4230(pLocal6, pLocal5, &tLocal1, nLocal4);
    Object_1409A20F0_2 tLocal8 = {};
    unsigned char nLocal9 = tLocal8.n00;
    unsigned char nLocal10 = nLocal9;
    void* pLocal11 = sub_00000001409A4B30(pArg1);
    void* pLocal12 = sub_00000001409A4B10(pArg1);
    void* pLocal13 = sub_00000001409A45E0(pLocal12, pLocal11, &tLocal1, nLocal10);
    Object_1409A20F0_3 tLocal14;
    if (sub_00000001409A40D0(pLocal7, pLocal13, *(Object_1409A40D0_Arg3*)sub_00000001409A4780(&tLocal14, &nArg2, &nArg3, &nArg4, &nArg5)))
        return 0;
    LogWrite((char const*)"JustHitTryTrack", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp", 508, (char const*)"Tracking castid:%u, for %u:%u, expire in %u after frame %u", nArg2, nArg3, nArg4, nArg6, tLocal1.n0C);
    sub_00000001409A4C40((Object_1409A4C40**)pArg1, pLocal7, sub_00000001409A43D0(&tLocal1));
    return 1;
}
