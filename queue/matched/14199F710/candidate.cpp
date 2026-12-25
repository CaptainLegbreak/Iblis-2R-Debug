// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199F710;
struct Object_14199F710
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    long long n20;                          // 0x20
};

extern void* g_000000014AF73418;   // 0x000000014AF73418
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void* sub_0000000141632350(void*);   // 0x0000000141632350
bool sub_000000014197B090(int, unsigned char);   // 0x000000014197B090
void sub_000000014197CA00(int, unsigned char, void*, void*);   // 0x000000014197CA00
void sub_000000014197CA90(int, unsigned char);   // 0x000000014197CA90
bool sub_00000001419D5240();   // 0x00000001419D5240
void sub_00000001419D57C0(void*);   // 0x00000001419D57C0
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014199F710
bool sub_000000014199F710(int nArg1, Object_14199F710* pArg2)
{
    if (sub_000000014197B090(nArg1, pArg2->n00))
        sub_000000014197CA90(nArg1, pArg2->n00);
    else if (pArg2->n18)
    {
        long long nLocal1 = pArg2->n10;
        if (nLocal1 == 0)
        {
            nLocal1 = 1;
            LogWrite((char const*)"PlatformServicesAchievement", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\PlatformServicesCom.cpp", 824, (char const*)"Achievement %id has a target of 0!", pArg2->n00);
        }
        unsigned long long nLocal2 = (unsigned long long)((pArg2->n08 - pArg2->n20) * 100) / nLocal1;
        if (nLocal2 >= 5)
        {
            sub_000000014197CA00(nArg1, pArg2->n00, (void*)pArg2->n08, (void*)pArg2->n10);
            pArg2->n20 = pArg2->n08;
        }
    }
    sub_00000001419D57C0(pArg2);
    void* pLocal3 = (void*)sub_0000000143794CB0();
    void* pLocal4 = sub_0000000140419150(pLocal3, g_000000014AF73418);
    void* pLocal5 = (void*)5;
    if (sub_0000000141632350(pLocal4) > (void*)5)
    {
        void* pLocal6 = (void*)sub_0000000143794CB0();
        g_000000014AF73418 = pLocal6;
        return sub_00000001419D5240();
    }
}
