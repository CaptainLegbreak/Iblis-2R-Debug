// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D46C0;
struct Object_142995D60;
struct Object_142D6B080;
struct Object_142ED5870;
struct Object_142ED5870_1;
struct Object_142ED5870
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x13];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    char _unk0x34[0x4];
};
struct Object_142ED5870_1
{
    int _unk0x00[3];
};

extern char g_0000000149A6A600[];   // 0x0000000149A6A600
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_000000014294E920(void*, ...);   // 0x000000014294E920
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_00000001429976D0();   // 0x00000001429976D0
int sub_00000001429976F0();   // 0x00000001429976F0
void* sub_0000000142D6B080(Object_142D6B080*, char);   // 0x0000000142D6B080

// 0x0000000142ED5870
int sub_0000000142ED5870()
{
    sub_00000001429976D0();
    sub_000000014294E2D0((void*)"Color codes decal bounds based on their platform visibility");
    sub_000000014294E2D0((void*)"Legend:");
    sub_00000001429968F0(0.0f);
    Object_142ED5870 tLocal1;
    tLocal1.n00 = 0;
    for (; tLocal1.n00 < 4; ++tLocal1.n00)
    {
        *(Object_142ED5870_1*)(&tLocal1.f28) = *(Object_142ED5870_1*)sub_0000000142D6B080((Object_142D6B080*)(&tLocal1.n18), (char)(*(unsigned char*)((char*)&tLocal1 + 0)));
        sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1.n04), tLocal1.f28, tLocal1.f2C, tLocal1.f30, 1.0f);
        sub_0000000142995D60(0, (Object_142995D60*)(&tLocal1.n04));
        sub_000000014294E920((void*)"%s", (void*)((long long*)g_0000000149A6A600)[tLocal1.n00]);
        sub_0000000142995E00(1);
    }
    sub_00000001429969A0(0.0f);
    return sub_00000001429976F0();
}
