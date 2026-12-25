// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1410249B0;
struct Object_142E86F90;
struct Object_142E86F90
{
    char _unk0x00[0x93];
    unsigned char n93;                      // 0x93
    float f94;                              // 0x94
};
struct Object_1410249B0
{
    unsigned char n00;                      // 0x00
};

float sub_0000000140411050(float);   // 0x0000000140411050
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};

// 0x0000000142E86F90
float sub_0000000142E86F90(float fArg1)
{
    Object_142E86F90* pLocal1 = (Object_142E86F90*)sub_00000001410249B0((Object_1410249B0*)Renderer::GetInstance());
    if (pLocal1->n93)
    {
        float fLocal2 = pLocal1->f94;
        float fLocal3 = sub_0000000140411050(sqrtf(fArg1) * fLocal2) / fLocal2;
        return fLocal3 * fLocal3;
    }
    else
        return fArg1;
}
