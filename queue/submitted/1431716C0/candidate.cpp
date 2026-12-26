// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C99C00;
struct Object_142E771A0;
struct Object_143174BA0;
struct Object_1431716C0;
struct Object_1431716C0_1;
struct Object_1431716C0_2;
struct Object_1431716C0_3;
struct Object_1431716C0_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_1431716C0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
};
struct Object_1431716C0
{
    Object_1431716C0_2 a00[1];
    Object_1431716C0_3 a08[9];
};
struct Object_1431716C0_1
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
};

void* sub_0000000142C99C00(Object_142C99C00*);   // 0x0000000142C99C00
void sub_0000000142E771A0(Object_142E771A0*);   // 0x0000000142E771A0
void* sub_0000000143174BA0(Object_143174BA0*, void*, void*);   // 0x0000000143174BA0

// 0x00000001431716C0
void* sub_00000001431716C0(Object_1431716C0_1* pArg1, void* pArg2)
{
    Object_1431716C0 tLocal1;
    sub_0000000142C99C00((Object_142C99C00*)(&tLocal1));
    void* pLocal2 = 0;
    switch (pArg1->n64)
    {
    case 0:
    case 1:
    {
        tLocal1.a00[0].n02 = 1;
        tLocal1.a08[0].n00 = 0;
        tLocal1.a00[0].n07 = 1;
        tLocal1.a00[0].n06 = 1;
        tLocal1.a00[0].n05 = 0;
        tLocal1.a00[0].n04 = 1;
        tLocal1.a00[0].n03 = 1;
        pLocal2 = (void*)33554432;
        break;
    }
    case 2:
    case 3:
    {
        sub_0000000142E771A0((Object_142E771A0*)(&tLocal1));
        pLocal2 = (void*)2;
        break;
    }
    case 4:
    {
        pLocal2 = (void*)1;
    }
    }
    sub_0000000143174BA0((Object_143174BA0*)pArg2, &pLocal2, &tLocal1);
    return pArg2;
}
