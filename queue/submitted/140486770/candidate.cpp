// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140486770;
#pragma pack(push, 1)
struct Object_140486770
{
    char _unk0x00[0xA3];
    int anA3[1];                            // 0xA3
};
#pragma pack(pop)

extern int g_0000000149D56B84;   // 0x0000000149D56B84
extern unsigned int g_0000000149D56B8C;   // 0x0000000149D56B8C
extern int g_0000000149D56B90;   // 0x0000000149D56B90
extern int g_0000000149D56B94;   // 0x0000000149D56B94
extern unsigned int g_0000000149D56B98;   // 0x0000000149D56B98
extern int g_0000000149D56B9C;   // 0x0000000149D56B9C
extern int g_0000000149D56BA0;   // 0x0000000149D56BA0
extern unsigned int g_0000000149D56BA4;   // 0x0000000149D56BA4
extern int g_0000000149D56BA8;   // 0x0000000149D56BA8
extern unsigned int g_0000000149D56BAC;   // 0x0000000149D56BAC
int GameGetFrameCount();   // 0x00000001403690F0
int sub_0000000140421570();   // 0x0000000140421570
void sub_0000000140421CA0(int, int);   // 0x0000000140421CA0
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
int sub_0000000140601990(void*, unsigned char);   // 0x0000000140601990
void* sub_0000000140601A70(int, unsigned char);   // 0x0000000140601A70
void sub_0000000140604950();   // 0x0000000140604950

// 0x0000000140486770
void sub_0000000140486770(int nArg1, int nArg2, int nArg3, unsigned int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (g_0000000149D56B84 != 0)
    {
        Object_140486770* pLocal1 = (Object_140486770*)sub_0000000140421DC0(g_0000000149D56B84, nullptr, 0);
        void* pLocal2 = sub_0000000140601A70(g_0000000149D56B84, 1);
        if (pLocal2 && sub_0000000140601990(pLocal2, 0))
        {
            int nLocal3 = nArg4 > 0 ? pLocal1->anA3[(unsigned long long)(nArg4 - 1)] : 0;
            sub_0000000140421CA0(g_0000000149D56B84, nLocal3);
            g_0000000149D56B8C = sub_0000000140421570();
        }
    }
    sub_0000000140604950();
    g_0000000149D56B90 = 1;
    g_0000000149D56B94 = nArg1;
    g_0000000149D56B98 = GameGetFrameCount() + nArg2;
    g_0000000149D56B9C = 1;
    g_0000000149D56BA0 = nArg5;
    g_0000000149D56BA4 = GameGetFrameCount() + nArg6;
    g_0000000149D56BA8 = nArg7;
    g_0000000149D56BAC = GameGetFrameCount() + nArg3;
}
