// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357670_1;
struct Object_140357670_2;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_142E76D10;
struct Object_142E83B60_1;
struct Object_142E76D40;
struct Object_142E76D40_1;
struct Object_142E76D40
{
    double f00;                         // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_142E76D40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
float sub_0000000140411050(float);   // 0x0000000140411050
void* sub_0000000142E76D10(Object_142E76D10*);   // 0x0000000142E76D10
void* sub_0000000142E76DE0(void*);   // 0x0000000142E76DE0
void* sub_0000000142E83B60(Object_142E83B60_1*);   // 0x0000000142E83B60

// 0x0000000142E76D40
void* sub_0000000142E76D40(void* pArg1)
{
    Object_142E76D40_1* pLocal1 = (Object_142E76D40_1*)sub_0000000142E76D10((Object_142E76D10*)pArg1);
    Object_142E76D40 tLocal2;
    tLocal2.p10 = sub_0000000142E76DE0(pArg1);
    *(void**)&tLocal2.f00 = sub_000000014040E800((Object_14040E800_1*)(&pLocal1->n20), (Object_14040E800_2*)(&pLocal1->n10));
    tLocal2.f08 = sub_0000000140411050(*(float*)&*(int*)((char*)&tLocal2 + 0));
    tLocal2.f0C = sub_0000000140411050(*(float*)&*(int*)((char*)&tLocal2 + 4));
    tLocal2.p18 = sub_0000000142E83B60((Object_142E83B60_1*)(&tLocal2.f08));
    tLocal2.p20 = sub_0000000140357670((Object_140357670_1*)(&tLocal2.p18), (Object_140357670_2*)(&tLocal2.p10));
    return tLocal2.p20;
}
