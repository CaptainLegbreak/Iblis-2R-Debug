// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040E7A0_1;
struct Object_142E86C60;
struct Object_142E86C60
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};

void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
void* sub_0000000141123A90(void*);   // 0x0000000141123A90
void* sub_0000000142E87020(void*);   // 0x0000000142E87020
float sub_0000000142E87540(float*);   // 0x0000000142E87540

// 0x0000000142E86C60
void* sub_0000000142E86C60(void* pArg1, Object_142E86C60* pArg2, void* pArg3, int nArg4)
{
    float fLocal1 = nArg4 == 1 ? sub_0000000142E87540((float*)pArg1) : 1.0f;
    void* pLocal2 = sub_0000000141123A90(&pArg3);
    double fLocal3;
    *(void**)&fLocal3 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pLocal2), fLocal1);
    void* pLocal4 = sub_0000000142E87020(*(void**)&fLocal3);
    *(void**)&fLocal3 = pLocal4;
    pArg2->f00 = 0.0f;
    pArg2->f04 = 0.0f;
    pArg2->f08 = *(float*)((char*)&fLocal3 + 0);
    pArg2->f0C = *(float*)((char*)&fLocal3 + 4);
    return pArg2;
}
