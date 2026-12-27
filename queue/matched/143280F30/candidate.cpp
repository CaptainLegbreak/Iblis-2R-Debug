// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143280F30;
struct Object_143280F30_1;
struct Object_143280F30_2;
struct Object_143280F30_3;
struct Object_143280F30_3
{
    void* p00;                              // 0x00
};
struct Object_143280F30_2
{
    void* p00;                              // 0x00
};
struct Object_143280F30_1
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_143280F30
{
    void* p00;                              // 0x00
};

void pmLog(void*, unsigned char, void*, void*, int, void*, ...);   // 0x0000000143280880

// 0x0000000143280F30
void sub_0000000143280F30(void* pArg1, Object_143280F30_1* status)
{
    Object_143280F30 tLocal1 = {};
    pmLog(pArg1, 0, nullptr, tLocal1.p00, 0, (void*)"frequency: %.2f GHz", (double)((float)status->n00 / 1e+06f));
    Object_143280F30_2 tLocal2 = {};
    pmLog(pArg1, 0, nullptr, tLocal2.p00, 0, (void*)"temperature: %u C", status->n04);
    Object_143280F30_3 tLocal3 = {};
    pmLog(pArg1, 0, nullptr, tLocal3.p00, 0, (void*)"throttled: %u", status->n08);
}
