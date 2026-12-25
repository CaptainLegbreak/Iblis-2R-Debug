// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14367C6B0)(void*);
struct Object_14367C6B0;
struct Object_14367C6B0_1;
struct Object_14367C6B0_2;
struct Object_14367C6B0_2
{
    Object_14367C6B0_2* p00;                // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
};
struct Object_14367C6B0_1
{
    Object_14367C6B0_2* ap00[1];            // 0x00
    char _unk0x08[0x800];
    int n808;                               // 0x808
};
struct Object_14367C6B0
{
    char _unk0x00[0xB28];
    Object_14367C6B0_1* pB28;               // 0xB28
};

extern Fn_14367C6B0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0
void* sub_0000000143666BD0(void*, void*);   // 0x0000000143666BD0
void* sub_000000014367C190(void*);   // 0x000000014367C190

// 0x000000014367C6B0
void* sub_000000014367C6B0(Object_14367C6B0* pArg1)
{
    void* pLocal1 = nullptr;
    if (!pArg1->pB28 || pArg1->pB28->n808 == 0)
        return nullptr;
    for (unsigned int nLocal2 = 0; nLocal2 < 256; ++nLocal2)
    {
        for (Object_14367C6B0_2* pLocal3 = pArg1->pB28->ap00[(unsigned long long)nLocal2]; pLocal3; pLocal3 = pLocal3->p00)
        {
            if (!pLocal3->p28)
                continue;
            void* pLocal4 = sub_000000014367C190(pLocal3);
            if (!pLocal4)
            {
                sub_0000000143666AD0(pLocal1);
                return nullptr;
            }
            void* pLocal5 = sub_0000000143666BD0(pLocal1, pLocal4);
            if (!pLocal5)
            {
                gpfn_00000001418A86E8(pLocal4);
                sub_0000000143666AD0(pLocal1);
                return nullptr;
            }
            pLocal1 = pLocal5;
        }
    }
    return pLocal1;
}
