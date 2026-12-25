// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142E814A0;
struct Object_142E8AEC0;
struct Object_142E8AF80;
struct Registry_1407B78F0;
struct Object_142E8AF80
{
    unsigned char n00;                      // 0x00
};

void sub_0000000141238640(Registry_1407B78F0*, unsigned int);   // 0x0000000141238640
void* sub_00000001413D6F40(void*);   // 0x00000001413D6F40
void* sub_00000001413E3DD0(void*);   // 0x00000001413E3DD0
void sub_0000000142A85930(void*, int);   // 0x0000000142A85930
void sub_0000000142E8AEC0(Object_142E8AEC0*, Object_142E814A0*, int, void*);   // 0x0000000142E8AEC0
bool sub_0000000142E9AC00(void*, void*, unsigned char);   // 0x0000000142E9AC00
void* sub_0000000142F66B40(void*);   // 0x0000000142F66B40

// 0x0000000142E8AF80
void sub_0000000142E8AF80(void* registry, int nArg2, void* pArg3, void* pArg4)
{
#line 1659 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp"
    D2_ASSERT(registry);
    sub_0000000142E8AEC0((Object_142E8AEC0*)pArg4, (Object_142E814A0*)*(void**)pArg3, nArg2, registry);
    void* pLocal1 = sub_0000000142F66B40(*(void**)pArg3);
    Object_142E8AF80 tLocal2 = {};
    unsigned char nLocal3 = tLocal2.n00;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_00000001413E3DD0(pLocal1);
    void* pLocal6 = sub_00000001413D6F40(pLocal1);
    bool bLocal7 = sub_0000000142E9AC00(pLocal6, pLocal5, nLocal4);
    if (bLocal7)
    {
        sub_0000000142A85930(registry, nArg2);
        sub_0000000141238640((Registry_1407B78F0*)registry, nArg2);
    }
}
