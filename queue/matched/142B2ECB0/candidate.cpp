// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B2ECB0;
struct Object_142B2ECB0_1;
struct Object_142B2ECB0_2;
struct Object_142B2ECB0_3;
struct Object_142B2ECB0_3
{
    void* _unk0x00[2];
};
struct Object_142B2ECB0_2
{
    char _unk0x00[0xB8];
    long long nB8;                          // 0xB8
    void* pC0;                              // 0xC0
};
struct Object_142B2ECB0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142B2ECB0
{
    char _unk0x00[0x8];
};

extern char g_000000014AFC3738[];   // 0x000000014AFC3738
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_00000001412AEB00(void*, void*);   // 0x00000001412AEB00
void* sub_0000000141382660(void*, void*);   // 0x0000000141382660
void* sub_00000001413AD9C0(void*);   // 0x00000001413AD9C0
void* sub_000000014152EB20(void*);   // 0x000000014152EB20
bool sub_0000000142B24140(void*, void*);   // 0x0000000142B24140
void* sub_0000000142B407C0(void*, void*);   // 0x0000000142B407C0
int sub_0000000142B451A0(void*);   // 0x0000000142B451A0
void sub_0000000142B465C0(void*, void*, void*, void*);   // 0x0000000142B465C0
void* sub_0000000142B56DB0(void*);   // 0x0000000142B56DB0
void* sub_0000000142B58000(void*);   // 0x0000000142B58000
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142B2ECB0
void sub_0000000142B2ECB0(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg4;
    Object_142B2ECB0* pLocal2 = (Object_142B2ECB0*)sub_0000000142B56DB0(pLocal1);
    for (Object_142B2ECB0* pLocal3 = (Object_142B2ECB0*)sub_0000000142B58000(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142B2ECB0* pLocal4 = pLocal2;
        if (sub_0000000142B24140(pLocal4, nullptr))
        {
            LogWrite((char const*)"ResourceManager", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\include\\D2Glue\\resource_manager.h", 300, (char const*)"Asset handle expired while loading package: %s", sub_00000001413AD9C0(sub_000000014049A420(pArg2)));
            continue;
        }
        int nLocal5 = sub_0000000142B451A0(sub_000000014152EB20(pLocal4));
        Object_142B2ECB0_1* pLocal6 = (Object_142B2ECB0_1*)sub_0000000142B407C0(g_000000014AFC3738, &nLocal5);
        void* pLocal7 = &pLocal6->nC0;
        Object_142B2ECB0_2* pLocal8 = (Object_142B2ECB0_2*)sub_0000000141382660(pLocal7, &nArg1);
        long long nLocal9 = (long long)sub_000000014049AB90(sub_000000014049A420(pArg2));
        long long nLocal10 = pLocal8->nB8;
        long long nLocal11 = nLocal9 + nLocal10;
        void* pLocal12 = pLocal8->pC0;
        Object_142B2ECB0_3 tLocal13;
        Object_142B2ECB0_3* pLocal14 = &tLocal13;
        void* pLocal15 = sub_00000001412AEB00(pLocal14, pLocal4);
        sub_0000000142B465C0(pArg3, pLocal15, (void*)nLocal11, pLocal12);
    }
}
