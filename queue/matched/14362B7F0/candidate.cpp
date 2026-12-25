// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362B7F0;
struct Object_14362B7F0_1;
struct Object_143654B00;
struct Object_14362B7F0_1
{
    char _unk0x00[0x28];
    double d28;                             // 0x28
};
struct Object_14362B7F0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    Object_143654B00* p28;                  // 0x28
};
struct Object_143654B00
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};

extern void* g_000000014823F6E0[];   // 0x000000014823F6E0
double sub_0000000143654B00(Object_143654B00*);   // 0x0000000143654B00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014362B7F0
void sub_000000014362B7F0(Object_14362B7F0_1* pArg1, Object_14362B7F0* pArg2)
{
    double dLocal1 = pArg2->p28 ? sub_0000000143654B00(pArg2->p28) : 0.0;
    if (dLocal1 == 0.0)
    {
        LogWrite((char const*)"casc", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 0x516, (char const*)"Archive[%2d]: Fully Compacted", pArg2->n1C);
        return;
    }
    if (dLocal1 >= pArg1->d28)
    {
        LogWrite((char const*)"casc", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 0x522, (char const*)"Archive[%2d]: Efficiency (%5.2f) - Initial: %d - Recovered: %d - Moved: %d - %s", pArg2->n1C, dLocal1, pArg2->p28->n40, pArg2->p28->n38, pArg2->p28->n3C, g_000000014823F6E0[(unsigned long long)(unsigned int)pArg2->n20]);
        return;
    }
    LogWrite((char const*)"casc", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 0x52B, (char const*)"Archive[%2d]: Efficiency (%5.2f) - Initial: %d - SKIPPING", pArg2->n1C, dLocal1, pArg2->p28->n40);
}
