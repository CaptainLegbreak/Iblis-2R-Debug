// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    MIN_VOLUME = 0,
    MAX_VOLUME = 255,
};
struct Object_1414995F0;

bool sub_0000000140421D10();   // 0x0000000140421D10
void sub_0000000140601CB0(void*, int);   // 0x0000000140601CB0
bool sub_00000001406D3180(void*, unsigned int, void*);   // 0x00000001406D3180
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_0000000141494B70(int);   // 0x0000000141494B70
void* sub_0000000141494E90(int);   // 0x0000000141494E90
void* sub_0000000141494EE0(int);   // 0x0000000141494EE0
unsigned char sub_00000001414995F0(Object_1414995F0*, unsigned int, int*);   // 0x00000001414995F0

// 0x0000000141494F30
void sub_0000000141494F30(void* pArg1, int nArg2)
{
    if (!sub_0000000140421D10())
    {
        sub_0000000141066AE0(pArg1);
        return;
    }
    void* pLocal1 = nullptr;
    int nLocal2 = 0;
    void* pLocal3 = sub_00000001406E6670(pArg1);
    if (sub_00000001406D3180(pLocal3, 0, &nLocal2))
    {
        if (nLocal2 == 1)
            pLocal1 = sub_0000000141494B70(nArg2);
        else if (nLocal2 == 2)
            pLocal1 = sub_0000000141494E90(nArg2);
        else if (nLocal2 == 3)
            pLocal1 = sub_0000000141494EE0(nArg2);
    }
    int volume = -1;
    Object_1414995F0* pLocal4 = (Object_1414995F0*)sub_00000001406E6670(pArg1);
    sub_00000001414995F0(pLocal4, 1, &volume);
    if (pLocal1 && volume != -1)
    {
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_animation_events.cpp"
        D2_ASSERT(volume >= MIN_VOLUME && volume <= MAX_VOLUME);
        sub_0000000140601CB0(pLocal1, volume);
    }
    sub_0000000141066AE0(pArg1);
}
