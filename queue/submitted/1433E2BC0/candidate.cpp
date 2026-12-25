// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DDD10;
struct Object_1433E2BC0;
struct Object_1433E2BC0_1;
struct Object_1433E2BC0_2;
struct Object_1433E2BC0_2
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_1433E2BC0_1
{
    char _unk0x00[0x38];
    Object_1433E2BC0_2* p38;                // 0x38
};
struct Object_1433E2BC0
{
    char _unk0x00[0x18];
    Object_1433DDD10* p18;                  // 0x18
    Object_1433E2BC0_1* p20;                // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001433D9820(void*, int);   // 0x00000001433D9820
void sub_00000001433D98A0(Object_1433DDD10*, int);   // 0x00000001433D98A0
void* sub_00000001433D9AC0(void*, int, unsigned int, int);   // 0x00000001433D9AC0
int sub_00000001434189F0(void*, void*, void*, void*, int, void*);   // 0x00000001434189F0

// 0x00000001433E2BC0
void* sub_00000001433E2BC0(Object_1433E2BC0* pArg1)
{
    if (!pArg1->p18)
    {
        int nLocal1 = 0;
        int nLocal2;
        if (!pArg1->p20->p38->p48)
            nLocal2 = (int)pArg1->p30;
        else
        {
            nLocal2 = sub_00000001434189F0(pArg1->p20, nullptr, pArg1->p30, nullptr, 0, &nLocal1);
            nLocal1 = 0;
        }
        void* pLocal3 = sub_00000001433D7BB0((void*)64);
        Object_1433DDD10* pLocal4 = pLocal3 ? (Object_1433DDD10*)sub_00000001433D9AC0(pLocal3, nLocal2, 0, 0) : nullptr;
        void* pLocal5 = sub_00000001433D9820(pLocal4, nLocal2);
        sub_00000001434189F0(pArg1->p20, nullptr, pArg1->p30, pLocal5, nLocal2, &nLocal1);
        sub_00000001433D98A0(pLocal4, nLocal2);
        pArg1->p18 = pLocal4;
    }
    return pArg1->p18;
}
