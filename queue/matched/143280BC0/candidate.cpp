// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143280BC0;
struct Object_143280BC0_1;
struct Object_143280BC0_10;
struct Object_143280BC0_11;
struct Object_143280BC0_2;
struct Object_143280BC0_3;
struct Object_143280BC0_4;
struct Object_143280BC0_5;
struct Object_143280BC0_6;
struct Object_143280BC0_7;
struct Object_143280BC0_8;
struct Object_143280BC0_9;
struct Object_143280BC0_11
{
    void* p00;                              // 0x00
};
struct Object_143280BC0_10
{
    void* p00;                              // 0x00
};
struct Object_143280BC0_9
{
    void* p00;                              // 0x00
};
struct Object_143280BC0_8
{
    void* p00;                              // 0x00
};
struct Object_143280BC0_7
{
    void* p00;                              // 0x00
};
struct Object_143280BC0_6
{
    void* p00;                              // 0x00
};
struct Object_143280BC0_5
{
    void* p00;                              // 0x00
};
struct Object_143280BC0_4
{
    char _unk0x00[0x100];
};
struct Object_143280BC0_3
{
    void* p00;                              // 0x00
};
struct Object_143280BC0_2
{
    void* p00;                              // 0x00
};
struct Object_143280BC0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    short n10;                              // 0x10
    unsigned short n12;                     // 0x12
    unsigned short n14;                     // 0x14
    unsigned short n16;                     // 0x16
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1];
    unsigned char n1A;                      // 0x1A
    char _unk0x1B[0x15];
    void* p30;                              // 0x30
    int n38;                                // 0x38
};
struct Object_143280BC0
{
    void* p00;                              // 0x00
};

void pmLog(void*, unsigned char, void*, void*, int, void*, ...);   // 0x0000000143280880
void* sub_00000001433C7840(unsigned char);   // 0x00000001433C7840
void* sub_00000001433C78D0(void*, void*, unsigned short);   // 0x00000001433C78D0

// 0x0000000143280BC0
void sub_0000000143280BC0(void* pArg1, Object_143280BC0_1* pArg2)
{
    Object_143280BC0 tLocal1 = {};
    pmLog(pArg1, 0, nullptr, tLocal1.p00, 0, (void*)"name: %s", pArg2->p00);
    Object_143280BC0_2 tLocal2 = {};
    pmLog(pArg1, 0, nullptr, tLocal2.p00, 0, (void*)"driverVersion: 0x%016llx", pArg2->p08);
    Object_143280BC0_3 tLocal3 = {};
    Object_143280BC0_4 tLocal4;
    pmLog(pArg1, 0, nullptr, tLocal3.p00, 0, (void*)"vendorId: %s", sub_00000001433C78D0(&tLocal4, (void*)256, pArg2->n10));
    Object_143280BC0_5 tLocal5 = {};
    pmLog(pArg1, 0, nullptr, tLocal5.p00, 0, (void*)"deviceId: 0x%04x", pArg2->n12);
    Object_143280BC0_6 tLocal6 = {};
    pmLog(pArg1, 0, nullptr, tLocal6.p00, 0, (void*)"subsystemVendorId: 0x%04x", pArg2->n14);
    Object_143280BC0_7 tLocal7 = {};
    pmLog(pArg1, 0, nullptr, tLocal7.p00, 0, (void*)"subsystemId: 0x%04x", pArg2->n16);
    Object_143280BC0_8 tLocal8 = {};
    pmLog(pArg1, 0, nullptr, tLocal8.p00, 0, (void*)"revisionId: 0x%02x", pArg2->n18);
    Object_143280BC0_9 tLocal9 = {};
    pmLog(pArg1, 0, nullptr, tLocal9.p00, 0, (void*)"type: %s", sub_00000001433C7840(pArg2->n1A));
    Object_143280BC0_10 tLocal10 = {};
    pmLog(pArg1, 0, nullptr, tLocal10.p00, 0, (void*)"luid: %016x", pArg2->p30);
    Object_143280BC0_11 tLocal11 = {};
    pmLog(pArg1, 0, nullptr, tLocal11.p00, 0, (void*)"index: %u", pArg2->n38);
}
