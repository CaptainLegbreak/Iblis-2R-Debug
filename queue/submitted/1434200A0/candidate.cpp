// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DDD10;
struct Object_143417BE0;
struct Object_1434200A0;
struct Object_1434200A0
{
    char _unk0x00[0x8];
    Object_143417BE0* p08;                  // 0x08
    void* p10;                              // 0x10
};
struct Object_1433DDD10
{
    char _unk0x00[0x40];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_00000001433D9820(void*, int);   // 0x00000001433D9820
void sub_00000001433D98A0(Object_1433DDD10*, int);   // 0x00000001433D98A0
void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
void* sub_00000001433DA220(void*, void*);   // 0x00000001433DA220
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
int sub_00000001434189F0(void*, void*, void*, void*, int, void*);   // 0x00000001434189F0

// 0x00000001434200A0
void* sub_00000001434200A0(Object_1434200A0* pArg1, void* pArg2)
{
    if (pArg1->p10)
    {
        sub_00000001433DA1C0(pArg2, pArg1->p10);
        return pArg2;
    }
    else if (!pArg1->p08)
    {
        sub_0000000140C5D660(pArg2);
        return pArg2;
    }
    else
    {
        int nLocal1 = 0;
        void* pLocal2 = sub_0000000143417BE0(pArg1->p08);
        int nLocal3 = sub_00000001434189F0(pArg1->p08, nullptr, pLocal2, nullptr, 0, &nLocal1);
        Object_1433DDD10 tLocal4;
        sub_0000000140C5D660(&tLocal4);
        nLocal1 = 0;
        void* pLocal5 = sub_00000001433D9820(&tLocal4, nLocal3);
        sub_00000001434189F0(pArg1->p08, nullptr, pLocal2, pLocal5, nLocal3, &nLocal1);
        sub_00000001433D98A0(&tLocal4, nLocal3);
        sub_00000001433DA220(pArg2, &tLocal4);
        sub_00000001433DA3A0(&tLocal4);
        return pArg2;
    }
}
