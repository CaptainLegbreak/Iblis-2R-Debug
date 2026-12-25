// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362A720;
struct Object_14362A720_1;
struct Object_14362A720_2;
struct Object_14362A720_3;
struct Object_14362A720_4;
struct Object_143654B00;
struct Object_14362A720_4
{
    char _unk0x00[0xA28];
    void* pA28;                             // 0xA28
};
struct Object_14362A720_3
{
    void* _unk0x00[2];
};
struct Object_14362A720_2
{
    void* _unk0x00[2];
};
struct Object_14362A720_1
{
    Object_14362A720_4* p00;                // 0x00
    char _unk0x08[0x20];
    double d28;                             // 0x28
};
struct Object_14362A720
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1B];
    unsigned int n1C;                       // 0x1C
    char _unk0x20[0x8];
    Object_143654B00* p28;                  // 0x28
};
struct Object_143654B00
{
    char _unk0x00[0x48];
    unsigned int n48;                       // 0x48
};

int sub_0000000143612B70(void*, void*, void*);   // 0x0000000143612B70
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014362D5E0(void*, void*);   // 0x000000014362D5E0
int sub_0000000143653BA0(void*);   // 0x0000000143653BA0
double sub_0000000143654B00(Object_143654B00*);   // 0x0000000143654B00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014362A720
int sub_000000014362A720(Object_14362A720_1* pArg1, Object_14362A720* pArg2)
{
    unsigned long long nLocal1 = 0;
    if (pArg2->p28 && sub_0000000143654B00(pArg2->p28) >= pArg1->d28)
        nLocal1 += (unsigned long long)pArg2->p28->n48;
    else
    {
        Object_14362A720_2 tLocal2;
        Object_14362A720_2* pLocal3 = &tLocal2;
        Object_14362A720_3 tLocal4;
        tLocal4 = *(Object_14362A720_3*)sub_000000014362D5E0(pLocal3, &pArg2->n00);
        nLocal1 += (unsigned long long)(unsigned int)sub_0000000143653BA0(&tLocal4);
    }
    int nLocal5 = 0;
    if (nLocal1 != 0 && nLocal1 < 0x40000000)
    {
        void* pLocal6 = pArg1->p00->pA28;
        nLocal5 = sub_0000000143612B70(pLocal6, (void*)(unsigned long long)pArg2->n1C, (void*)nLocal1);
        if (nLocal5 != 0)
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 0x459, (char const*)"Failed to truncate archive during compaction.");
    }
    return nLocal5;
}
