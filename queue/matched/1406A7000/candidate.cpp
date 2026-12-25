// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1406A7000;
struct Object_1406A7000_1;
struct Object_1406A7000_2;
struct Object_1406A7000_3;
struct Object_1419F3B90;
struct UNIT;
struct Object_1406A7000_3
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};
struct Object_1406A7000_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};
#pragma pack(push, 1)
struct Object_1406A7000_1
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406A7000
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    unsigned char n03;                      // 0x03
};
#pragma pack(pop)
struct Object_1419F3B90
{
    void* _unk0x00[5];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_00000001406A6E10(unsigned char, int, int);   // 0x00000001406A6E10
bool sub_00000001406A6EC0(int);   // 0x00000001406A6EC0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90
void sub_00000001419F3BD0(void*, int, void*, void*, int);   // 0x00000001419F3BD0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x00000001406A7000
bool sub_00000001406A7000(Object_1406A7000_1* pArg1, Object_1406A7000* pArg2)
{
    pArg2->n00 = pArg1->n00;
    Object_1419F3B90 tLocal1;
    sub_00000001419F3AF0(&tLocal1, &pArg2->n03, (void*)509);
    sub_00000001419F3BD0(&tLocal1, pArg1->n01, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 351);
    sub_00000001419F3BD0(&tLocal1, pArg1->n05, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 352);
    sub_00000001419F3BD0(&tLocal1, pArg1->n09, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 353);
    sub_00000001419F3BD0(&tLocal1, pArg1->n0D, (void*)6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 355);
    Object_1406A7000_2* pLocal2 = (Object_1406A7000_2*)(&pArg1[0].n0E);
    for (unsigned char nLocal3 = 0; nLocal3 < pArg1->n0D; ++nLocal3)
    {
        if (&((Object_1406A7000_3*)sub_00000001419F3B90(&tLocal1))->n06 >= (unsigned char*)509)
            return false;
        Object_1406A7000_2* pLocal4 = &pLocal2[(unsigned long long)(unsigned int)nLocal3];
        unsigned char nLocal5 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
        sub_00000001419F3BD0(&tLocal1, pLocal4->n00, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 369);
        int nLocal6 = pLocal4->n08;
        int nLocal7 = sub_0000000140A41D30((UNIT*)sub_000000014039C750(pLocal4->n00, 4));
        sub_00000001419F3BD0(&tLocal1, sub_00000001406A6E10(nLocal5, nLocal7, nLocal6), (void*)2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 370);
        sub_00000001419F3BD0(&tLocal1, sub_00000001406A6EC0(pLocal4->n04), (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 371);
        sub_00000001419F3BD0(&tLocal1, pLocal4->n0C, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 372);
        sub_00000001419F3BD0(&tLocal1, pLocal4->n0E, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 373);
    }
    pArg2->n01 = (short)sub_00000001419F3B90(&tLocal1);
    return true;
}
