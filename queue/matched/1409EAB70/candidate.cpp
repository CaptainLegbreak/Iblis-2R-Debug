// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409ED610;
struct Object_1409EAB70;
struct Object_1409EAB70
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

bool sub_00000001405349A0(void*);   // 0x00000001405349A0
void sub_00000001409ED610(Object_1409ED610*, float);   // 0x00000001409ED610
float sub_00000001409F1D60(float, float, float, float, float);   // 0x00000001409F1D60
float sub_00000001409F3520(float);   // 0x00000001409F3520
extern "C" float atan2f(float, float);

// 0x00000001409EAB70
void sub_00000001409EAB70(void* pArg1, Object_1409EAB70* pArg2)
{
    if (!pArg1)
    {
        return;
    }
    void* pLocal1 = pArg1;
    if (sub_00000001405349A0(pArg2))
    {
        float fLocal2 = 2.3561945f;
        float fLocal3 = -atan2f(pArg2->f00, pArg2->f04);
        float fLocal4 = sub_00000001409F1D60(sub_00000001409F3520(fLocal3 - 2.3561945f), -3.14159274f, 3.14159274f, 0.0f, 64.0f);
        sub_00000001409ED610((Object_1409ED610*)pLocal1, fLocal4);
    }
}
