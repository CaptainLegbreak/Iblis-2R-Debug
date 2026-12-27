// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143281140;
struct pmDisplayModeInfo;
struct Object_143281140_2;
struct Object_143281140_3;
struct Object_143281140_3
{
    void* p00;                              // 0x00
};
struct Object_143281140_2
{
    void* p00;                              // 0x00
};
struct pmDisplayModeInfo
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char format;                   // 0x10
};
struct Object_143281140
{
    void* p00;                              // 0x00
};

void pmLog(void*, unsigned char, void*, void*, int, void*, ...);   // 0x0000000143280880
void* sub_00000001433C7780(unsigned char);   // 0x00000001433C7780
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143281140
void sub_0000000143281140(void* pArg1, pmDisplayModeInfo* info)
{
    Object_143281140 tLocal1 = {};
    pmLog(pArg1, 0, nullptr, tLocal1.p00, 0, (void*)"size: %dx%d", info->n00, info->n04);
    Object_143281140_2 tLocal2 = {};
    pmLog(pArg1, 0, nullptr, tLocal2.p00, 0, (void*)"refreshRate: %g Hz", (double)((float)info->n08 / (float)info->n0C));
    Object_143281140_3 tLocal3 = {};
    pmLog(pArg1, 0, nullptr, tLocal3.p00, 0, (void*)"format: %s", sub_00000001433C7780(info->format));
}
