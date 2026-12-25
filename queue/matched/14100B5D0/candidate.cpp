// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_14040E7A0_1;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_14040F410_1;
struct Object_1410006F0;
struct Object_1410006F0_1;
struct Object_14100B5D0;
struct Object_14100B5D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
void* sub_000000014040F410(Object_14040F410_1*);   // 0x000000014040F410
void sub_00000001410006F0(Object_1410006F0*, Object_1410006F0_1*);   // 0x00000001410006F0
void* sub_0000000141024670(void*);   // 0x0000000141024670
void* sub_000000014107FCD0();   // 0x000000014107FCD0
float sub_00000001414528E0(void*);   // 0x00000001414528E0

// one object in the frame
struct Group_14100B5D0_3
{
    float fLocal3;
    float fLocal4;
};

// one object in the frame
struct Group_14100B5D0_5
{
    float fLocal5;
    float fLocal6;
};

// 0x000000014100B5D0
void* sub_000000014100B5D0(Object_14100B5D0 tArg1, float fArg2)
{
    int nLocal2;
    int nLocal1;
    sub_00000001410006F0((Object_1410006F0*)(&nLocal1), (Object_1410006F0_1*)(&nLocal2));
    Group_14100B5D0_3 tGroup3;
    tGroup3.fLocal3 = (float)tArg1.n00;
    tGroup3.fLocal4 = (float)tArg1.n04;
    Group_14100B5D0_5 tGroup5;
    tGroup5.fLocal5 = (float)nLocal1 / 2.0f;
    tGroup5.fLocal6 = (float)nLocal2 / 2.0f;
    tGroup5.fLocal6 -= sub_00000001414528E0(sub_0000000141024670(sub_000000014107FCD0()));
    void* pLocal7 = sub_0000000140388C40((Object_140388C40_1*)(&tGroup3.fLocal3), (Object_140388C40_2*)(&tGroup5.fLocal5));
    void* pLocal8 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal7), fArg2);
    void* pLocal9 = sub_000000014040E800((Object_14040E800_1*)(&tGroup5.fLocal5), (Object_14040E800_2*)(&pLocal8));
    void* pLocal10 = sub_000000014040F410((Object_14040F410_1*)(&pLocal9));
    return pLocal10;
}
