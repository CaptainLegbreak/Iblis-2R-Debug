// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434E0300;
struct Object_1434E0300_1;
struct Object_1434E0300_2;
struct Object_1434E0300_3;
struct Object_1434E0300_3
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    int n38;                                // 0x38
    char _unk0x3C[0xC];
};
struct Object_1434E0300_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned int n10;                       // 0x10
};
struct Object_1434E0300_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1434E0300
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
};

extern Object_1434E0300_3* g_0000000149AC2128;   // 0x0000000149AC2128
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void* sub_00000001434DC6E0(void*, unsigned int);   // 0x00000001434DC6E0
int sub_00000001434DD250(int, int);   // 0x00000001434DD250
int sub_00000001434E0CB0(void*);   // 0x00000001434E0CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001434E0300
bool sub_00000001434E0300(Object_1434E0300_1* pArg1)
{
    Object_1434E0300 tLocal1 = {};
    for (unsigned int nLocal2 = 0; nLocal2 < sub_00000001434E0CB0(&pArg1->n10); ++nLocal2)
    {
        Object_1434E0300_2* pLocal3 = (Object_1434E0300_2*)sub_00000001434DC6E0(&pArg1->n10, nLocal2);
        unsigned char nLocal4 = 0;
        for (unsigned int nLocal5 = 0; nLocal5 < 4; ++nLocal5)
        {
            Object_1434E0300_3* pLocal6;
            if ((pLocal6 = &g_0000000149AC2128[(unsigned long long)nLocal5], sub_0000000140362490(pLocal6->p00, pLocal3->p00)))
            {
                pLocal3->n10 = nLocal5;
                tLocal1.an00[(unsigned long long)nLocal5] = 1;
                nLocal4 = 1;
                break;
            }
        }
        if (!nLocal4)
            pLocal3->n10 = 0xFFFFFFFF;
    }
    for (unsigned int nLocal7 = 0; nLocal7 < 4; ++nLocal7)
    {
        if (!tLocal1.an00[(unsigned long long)nLocal7])
        {
            Object_1434E0300_3* pLocal8 = &g_0000000149AC2128[(unsigned long long)nLocal7];
            if (sub_00000001434DD250(pLocal8->n38, 1) != 1)
            {
                if (0 != 1)
                    LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\psv\\psv_manifest_reader.h", 98, (char const*)"Required column is missing: %s", pLocal8->p00);
                return false;
            }
        }
    }
    return true;
}
