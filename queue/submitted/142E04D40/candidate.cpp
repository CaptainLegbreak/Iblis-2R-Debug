// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E04D40;
struct Object_142E04D40
{
    float f00;                              // 0x00
    unsigned char n04;                      // 0x04
};

void* sub_00000001403BE340(void*, void*);   // 0x00000001403BE340
float sub_0000000142E047E0(void*);   // 0x0000000142E047E0
float sub_0000000142E04860(void*);   // 0x0000000142E04860

// 0x0000000142E04D40
float sub_0000000142E04D40(Object_142E04D40* pArg1)
{
    if (pArg1->n04)
        return pArg1->f00;
    float fLocal1 = sub_0000000142E04860(pArg1);
    float fLocal2 = sub_0000000142E047E0(pArg1);
    return *(float*)sub_00000001403BE340(&fLocal2, &fLocal1);
}
