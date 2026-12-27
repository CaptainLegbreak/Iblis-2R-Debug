// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_14300E680;
struct Object_14300E680
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    float f20;                              // 0x20
};

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141554220(void*, int);   // 0x0000000141554220
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* size(void*);   // 0x0000000142B16620
void* sub_0000000142F66B40(void*);   // 0x0000000142F66B40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142F68660(void*, void*);   // 0x0000000142F68660
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014300E680
bool sub_000000014300E680(void* pArg1, Object_14300E680* pArg2, float fArg3)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    if (!sub_0000000141133560(pLocal1, pArg2->n18))
        return false;
    void** pLocal2 = (void**)sub_0000000141554220(pLocal1, pArg2->n18);
    int nLocal3 = sub_0000000140382210((unsigned long long)(size(sub_0000000142F66B40(*pLocal2))));
    float fLocal4 = 1.0f;
    float fLocal5 = 0.0f;
    float fLocal6 = pArg2->f10 / pArg2->f20;
    float fLocal7 = *(float*)sub_00000001404ED230(&fLocal6, &fLocal5, &fLocal4);
    int nLocal8 = (int)(fLocal7 * (float)nLocal3);
    if (pArg2->n1C)
        nLocal8 = nLocal3 - 1 - nLocal8;
    void* pLocal9 = *pLocal2;
    sub_0000000142F68660(pLocal9, (void*)(long long)nLocal8);
    return true;
}
