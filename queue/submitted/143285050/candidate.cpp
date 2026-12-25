// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143285050;
struct Object_143285050_1;
struct Object_143285050_2;
struct Object_143285050_3;
struct Object_143285050_4;
struct Object_143285050_5;
struct Object_143285050_6;
struct Object_143285050_7;
struct Object_143285050_8;
struct Object_143285050_9;
struct Object_143285050_9
{
    void* p00;                              // 0x00
};
struct Object_143285050_8
{
    void* p00;                              // 0x00
};
struct Object_143285050_7
{
    void* p00;                              // 0x00
};
struct Object_143285050_6
{
    void* p00;                              // 0x00
};
struct Object_143285050_5
{
    void* p00;                              // 0x00
};
struct Object_143285050_4
{
    void* p00;                              // 0x00
};
struct Object_143285050_3
{
    void* p00;                              // 0x00
};
struct Object_143285050_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    float f58;                              // 0x58
};
struct Object_143285050_1
{
    void* p00;                              // 0x00
    Object_143285050_2* p08;                // 0x08
};
struct Object_143285050
{
    void* p00;                              // 0x00
};

void pmLog(void*, unsigned char, void*, void*, int, void*, ...);   // 0x0000000143280880
void* sub_00000001433C7940(unsigned char);   // 0x00000001433C7940

// 0x0000000143285050
void sub_0000000143285050(Object_143285050_1* pArg1)
{
    Object_143285050 tLocal1 = {};
    pmLog(pArg1->p00, 0, nullptr, tLocal1.p00, 0, (void*)"amd.family: %s", sub_00000001433C7940(pArg1->p08->n40));
    Object_143285050_3 tLocal2 = {};
    pmLog(pArg1->p00, 0, nullptr, tLocal2.p00, 0, (void*)"amd.numCUs: %u", pArg1->p08->n18);
    Object_143285050_4 tLocal3 = {};
    pmLog(pArg1->p00, 0, nullptr, tLocal3.p00, 0, (void*)"amd.numWGPs: %u", pArg1->p08->n44);
    Object_143285050_5 tLocal4 = {};
    pmLog(pArg1->p00, 0, nullptr, tLocal4.p00, 0, (void*)"amd.numROPs: %u", pArg1->p08->n48);
    Object_143285050_6 tLocal5 = {};
    pmLog(pArg1->p00, 0, nullptr, tLocal5.p00, 0, (void*)"amd.coreClock: %u MHz", pArg1->p08->n4C);
    Object_143285050_7 tLocal6 = {};
    pmLog(pArg1->p00, 0, nullptr, tLocal6.p00, 0, (void*)"amd.memoryClock: %u MHz", pArg1->p08->n50);
    Object_143285050_8 tLocal7 = {};
    pmLog(pArg1->p00, 0, nullptr, tLocal7.p00, 0, (void*)"amd.memoryBandwidth: %u MB/s", pArg1->p08->n54);
    Object_143285050_9 tLocal8 = {};
    pmLog(pArg1->p00, 0, nullptr, tLocal8.p00, 0, (void*)"amd.teraFlops: %g", (double)pArg1->p08->f58);
}
