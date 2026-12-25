// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140591160;
struct Object_140591160_1;
struct Object_140591160_2;
struct Object_140591160_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140591160_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140591160
{
    Object_140591160_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_0000000145C3815A[];   // 0x0000000145C3815A
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014058E550(void*, void*, void*);   // 0x000000014058E550
void* sub_000000014058E5F0(void*, void*);   // 0x000000014058E5F0
void* sub_00000001405924C0(void*, void*);   // 0x00000001405924C0
void* sub_0000000140592870(void*, void*, void*, void*);   // 0x0000000140592870
void* sub_0000000140592C00(void*, void*, void*);   // 0x0000000140592C00
void* sub_0000000140593500(void*, void*);   // 0x0000000140593500

// 0x0000000140591160
void* sub_0000000140591160(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014058E5F0(&nLocal2, sub_00000001405924C0(pArg1, &nLocal1));
    Object_140591160 tLocal3;
    sub_0000000140592C00(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_140591160_1* pLocal4 = (Object_140591160_1*)sub_0000000140593500(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)48, pLocal4);
        sub_000000014058E550(pLocal5, g_0000000145C3815A, pArg2);
        sub_0000000140592870(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n28;
    }
    else
        return &tLocal3.p00->n28;
}
