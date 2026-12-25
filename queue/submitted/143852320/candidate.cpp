// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143852320;
struct Object_143852320_1;
struct Object_143852320_1
{
    void* _unk0x00[4];
};
struct Object_143852320
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern char g_00000001482CEB00[];   // 0x00000001482CEB00
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014383F8B0(void*, void*);   // 0x000000014383F8B0
void sub_000000014383F980(void*);   // 0x000000014383F980
void sub_0000000143853DE0(void*, int);   // 0x0000000143853DE0
void* sub_00000001438545E0(void*, void*, int);   // 0x00000001438545E0
void* sub_000000014392DF40(void*, void*, void*, int);   // 0x000000014392DF40

// 0x0000000143852320
void* sub_0000000143852320(Object_143852320* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    pArg1->p00 = g_00000001482CEB00;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    Object_143852320_1 tLocal1;
    sub_000000014383F8B0(&tLocal1, pArg3);
    sub_0000000143853DE0(&tLocal1, nArg4);
    void* pLocal2 = operator new(16);
    pArg1->p08 = pLocal2 ? sub_000000014392DF40(pLocal2, pArg2, &tLocal1, nArg5) : nullptr;
    if (nArg4 & 0x30)
    {
        void* pLocal3 = operator new(360);
        pArg1->p10 = pLocal3 ? sub_00000001438545E0(pLocal3, pArg1->p08, nArg4) : nullptr;
    }
    sub_000000014383F980(&tLocal1);
    return pArg1;
}
