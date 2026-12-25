// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D610;
struct Object_1416D2D70;
struct Object_1416D2880;
struct Object_1416D2880_1;
struct Object_1416D2880_2;
struct Object_1416D2880
{
    long long _unk0x00[20];
};
struct Object_1416D2880_1
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x13];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    int n68;                            // 0x68
    char _unk0x6C[0xC];
    int n78;                            // 0x78
    char _unk0x7C[0xC];
    int n88;                            // 0x88
    char _unk0x8C[0x54];
};
struct Object_1416D2880_2
{
    long long _unk0x00[2];
};

extern char g_0000000149A20BA0[];   // 0x0000000149A20BA0
// iblis: differs only its bytes are used here
void* sub_000000014040D610(Object_14040D610*, int, int, int, int);   // 0x000000014040D610
float GetScale_14019F160();   // 0x000000014158F060
void* sub_00000001416D2D70(Object_1416D2D70*, int, int);   // 0x00000001416D2D70
int sub_00000001416D2EF0();   // 0x00000001416D2EF0
void sub_00000001416D6450(void*, void*, void*, float);   // 0x00000001416D6450
void sub_00000001416EB520(void*, int, int, int, int, int, void*);   // 0x00000001416EB520

// 0x00000001416D2880
void sub_00000001416D2880(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (sub_00000001416D2EF0())
    {
        Object_1416D2880_1 tLocal1;
        *(Object_1416D2880*)(&tLocal1.n40) = *(Object_1416D2880*)g_0000000149A20BA0;
        *(Object_1416D2880_2*)(&tLocal1.n28) = *(Object_1416D2880_2*)sub_00000001416D2D70((Object_1416D2D70*)(&tLocal1.n18), nArg4, nArg6);
        *(Object_1416D2880_2*)(&tLocal1.n48) = *(Object_1416D2880_2*)(&tLocal1.n28);
        tLocal1.n88 = 1;
        tLocal1.n78 = 1;
        if (nArg5)
        {
            tLocal1.n68 = 1;
        }
        tLocal1.f00 = GetScale_14019F160();
        sub_000000014040D610((Object_14040D610*)(&tLocal1.n04), nArg2, nArg3, 0, 0);
        sub_00000001416D6450(pArg1, &tLocal1.n04, &tLocal1.n40, tLocal1.f00);
        return;
    }
    sub_00000001416EB520(pArg1, nArg2, nArg3, nArg4, nArg5, nArg6, 0);
}
