// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AFA010;
struct Object_144AFA010_1;
struct Object_144AFA010_2;
struct Object_144AFA010_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144AFA010_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144AFA010
{
    Object_144AFA010_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_000000014909BB4F[];   // 0x000000014909BB4F
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144A490B0(void*, void*);   // 0x0000000144A490B0
void* sub_0000000144A4CD80(void*, void*);   // 0x0000000144A4CD80
void* sub_0000000144AF83C0(void*, void*, void*);   // 0x0000000144AF83C0
void* sub_0000000144AFB4B0(void*, void*, void*, void*);   // 0x0000000144AFB4B0
void* sub_0000000144AFB840(void*, void*, void*);   // 0x0000000144AFB840
void* sub_0000000144AFBFC0(void*, void*);   // 0x0000000144AFBFC0

// 0x0000000144AFA010
void* sub_0000000144AFA010(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000144A490B0(&nLocal2, sub_0000000144A4CD80(pArg1, &nLocal1));
    Object_144AFA010 tLocal3;
    sub_0000000144AFB840(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_144AFA010_1* pLocal4 = (Object_144AFA010_1*)sub_0000000144AFBFC0(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)112, pLocal4);
        sub_0000000144AF83C0(pLocal5, g_000000014909BB4F, pArg2);
        sub_0000000144AFB4B0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n48;
    }
    else
        return &tLocal3.p00->n48;
}
