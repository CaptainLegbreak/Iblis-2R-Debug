// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443E9470;
struct Object_1443E9470_1;
struct Object_1443E9470_1
{
    char _unk0x00[0x1080];
    unsigned char n1080;                    // 0x1080
};
struct Object_1443E9470
{
    char _unk0x00[0xF00];
    unsigned char* pF00;                    // 0xF00
    char _unk0xF08[0x48];
    long long nF50;                         // 0xF50
    long long nF58;                         // 0xF58
};

extern unsigned char g_0000000148A38B30[];   // 0x0000000148A38B30
extern unsigned char g_0000000148A38B50[];   // 0x0000000148A38B50
void sub_00000001443EAA00(void*, void*, void*, void*, void*);   // 0x00000001443EAA00
void sub_00000001443EAB40(void*, void*, void*, int, void*, void*);   // 0x00000001443EAB40
void sub_00000001443EACB0(void*, void*, void*, void*, void*);   // 0x00000001443EACB0

// 0x00000001443E9470
void sub_00000001443E9470(void* pArg1, Object_1443E9470_1* pArg2, void* pArg3)
{
    Object_1443E9470* pLocal1 = (Object_1443E9470*)(&pArg2->n1080);
    long long nLocal2 = pLocal1->nF50;
    long long nLocal3 = pLocal1->nF58;
    int nLocal4 = 3;
    if (*pLocal1->pF00 != 4 && *pLocal1->pF00 != 9)
    {
        sub_00000001443EAA00(pArg3, (void*)(nLocal2 + (unsigned long long)(unsigned int)g_0000000148A38B50[24]), (void*)(nLocal3 + (unsigned long long)(unsigned int)g_0000000148A38B30[24]), pArg1, pArg2);
        nLocal4 = 0;
    }
    int nLocal5 = 0;
    for (; nLocal5 < 16; ++nLocal5)
    {
        sub_00000001443EAB40(pArg3, (void*)(nLocal2 + (unsigned long long)(unsigned int)g_0000000148A38B50[nLocal5]), (void*)(nLocal3 + (unsigned long long)(unsigned int)g_0000000148A38B30[nLocal5]), nLocal4, pArg1, pArg2);
    }
    nLocal5 = 16;
    for (; nLocal5 < 24; ++nLocal5)
    {
        sub_00000001443EACB0(pArg3, (void*)(nLocal2 + (unsigned long long)(unsigned int)g_0000000148A38B50[nLocal5]), (void*)(nLocal3 + (unsigned long long)(unsigned int)g_0000000148A38B30[nLocal5]), pArg1, pArg2);
    }
}
