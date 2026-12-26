

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140388AC0_1;
struct Object_14040E7A0_1;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_140A35960;
struct Object_140A35960_1;
struct Object_140A67CD0;
struct Object_140A67CD0_1;
struct Object_140A67CD0_2;
struct Object_140A67CD0_3;
struct Object_140A67CD0_4;
struct Object_140A67CD0_5;
struct Object_140A67CD0_6;
struct Object_140A67CD0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(push, 1)
struct Object_140A67CD0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x34];
    int n5C;                            // 0x5C
    char _unk0x60[0x4];
    int n64;                            // 0x64
    char _unk0x68[0x26];
    int n8E;                            // 0x8E
    int n92;                            // 0x92
    char _unk0x96[0x196];
    void* p22C;                         // 0x22C
};
#pragma pack(pop)
struct Object_140A67CD0_2
{
    double f00;                         // 0x00
};
struct Object_140A67CD0_3
{
    float f00;                          // 0x00
};
struct Direction_140A67CD0
{
    Direction_140A67CD0& operator/=(float fDivisor);   // 0x0000000140531CE0
    // iblis: differs a member
    float x;                            // 0x00
    float y;                            // 0x04
};
struct Object_140A67CD0_4
{
    double f00;                         // 0x00
};
struct Object_140A67CD0_5
{
    unsigned int n00;                   // 0x00
};
struct Object_140A67CD0_6
{
    unsigned short _unk0x00;
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
};

void* sub_0000000140388AC0(float, Object_140388AC0_1*);   // 0x0000000140388AC0
void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
float bcAbs(float);   // 0x000000014041B140
void* sub_0000000140534B80(void**);   // 0x0000000140534B80
const float& sub_0000000140547790(const float&, const float&);   // 0x0000000140547790
// iblis: differs two floats by reference, one of them handed back
int sub_00000001409E8CC0(void*);   // 0x00000001409E8CC0
int sub_0000000140A35960(void*, unsigned short, unsigned short, Object_140A35960*, Object_140A35960_1*, int, int);   // 0x0000000140A35960
void* sub_0000000140A67C10(void*, float);   // 0x0000000140A67C10
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0
int sub_0000000140B08610(void*);   // 0x0000000140B08610

// 0x0000000140A67CD0
bool sub_0000000140A67CD0(Object_140A67CD0_1* pArg1)
{
    float fLocal1 = 0.785398185f;
    Object_140A67CD0 tLocal2;
    tLocal2.f00 = (float)pArg1->n8E;
    tLocal2.f04 = (float)pArg1->n92;
    void* pLocal3 = sub_0000000140534B80((void**)(&tLocal2));
    *(long long*)((char*)&tLocal2 + 0) = (long long)pLocal3;
    Object_140A67CD0_2 tLocal4;
    *(void**)&tLocal4.f00 = sub_0000000140A67C10((void*)(*(long long*)((char*)&tLocal2 + 0)), 0.785398185f);
    void* pLocal5 = sub_000000014040E7A0((Object_14040E7A0_1*)(&tLocal4), 1.0f);
    void* pLocal8 = &(((Direction_140A67CD0*)(&pLocal5))->operator /= ((sub_0000000140547790(bcAbs(*(float*)&*(int*)((char*)&tLocal4 + 0)), bcAbs(*(float*)&*(int*)((char*)&tLocal4 + 4))))));
    unsigned int nLocal9 = sub_00000001409E8CC0(pArg1);
    void* pLocal10 = sub_0000000140B085C0(nLocal9);
    void* pLocal11 = sub_000000014040E800((Object_14040E800_1*)(&pLocal10), (Object_14040E800_2*)(&pLocal8));
    Object_140A67CD0_4 tLocal12;
    *(void**)&tLocal12.f00 = sub_0000000140A67C10(pArg1->p22C, 0.785398185f);
    float fLocal13 = 3.0f;
    void* pLocal14 = sub_000000014040E7A0((Object_14040E7A0_1*)(&tLocal12), 1.0f);
    void* pLocal17 = &(((Direction_140A67CD0*)(&pLocal14))->operator /= ((sub_0000000140547790(bcAbs(*(float*)&*(int*)((char*)&tLocal12 + 0)), bcAbs(*(float*)&*(int*)((char*)&tLocal12 + 4))))));
    void* pLocal18 = sub_0000000140388AC0(3.0f, (Object_140388AC0_1*)(&pLocal17));
    void* pLocal19 = sub_000000014040E800((Object_14040E800_1*)(&pLocal11), (Object_14040E800_2*)(&pLocal18));
    Object_140A67CD0_5 tLocal20;
    tLocal20.n00 = sub_0000000140B08610(pLocal11);
    Object_140A67CD0_6 tLocal21;
    *(int*)((char*)&tLocal21 + 0) = sub_0000000140B08610(pLocal19);
    return sub_0000000140A35960(pArg1->p20, *(unsigned short*)((char*)&tLocal20 + 0), *(unsigned short*)((char*)&tLocal20 + 2), (Object_140A35960*)(&tLocal21), (Object_140A35960_1*)(&tLocal21.n02), pArg1->n5C, pArg1->n64) ? true : false;
}
