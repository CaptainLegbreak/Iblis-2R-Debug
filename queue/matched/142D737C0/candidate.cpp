// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D737C0;
struct Object_142D737C0_1;
struct Object_142D737C0_1
{
    char _unk0x00[0x100];
};
struct Object_142D737C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xFF];
    Object_142D737C0_1 t108;                // 0x108
    Object_142D737C0_1 t208;                // 0x208
    char _unk0x308[0x20];
    unsigned char n328;                     // 0x328
    unsigned char n329;                     // 0x329
    unsigned char n32A;                     // 0x32A
    unsigned char n32B;                     // 0x32B
};

void* sub_0000000142B13C70(void*, void*);   // 0x0000000142B13C70
void* sub_0000000142C314D0(void*, void*, void*);   // 0x0000000142C314D0
void* sub_0000000142D74D50(void*);   // 0x0000000142D74D50
void* sub_0000000142D75190(void*);   // 0x0000000142D75190
void* sub_0000000142D754F0(void*);   // 0x0000000142D754F0

// 0x0000000142D737C0
void* sub_0000000142D737C0(Object_142D737C0* pArg1)
{
    pArg1->n329 = pArg1->n328;
    pArg1->n32B = pArg1->n32A;
    pArg1->t208 = pArg1->t108;
    for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_0000000142D754F0(&pArg1->n08); ++nLocal1)
    {
        void* pLocal2;
        if (*(unsigned char*)(pLocal2 = &pArg1->n08, sub_0000000142B13C70(pLocal2, (void*)(long long)nLocal1)))
        {
            void* pLocal3 = &pArg1->t108;
            *(unsigned char*)sub_0000000142B13C70(pLocal3, (void*)(long long)nLocal1) = 0;
        }
    }
    unsigned char nLocal4 = 0;
    void* pLocal5 = sub_0000000142D75190(&pArg1->n08);
    void* pLocal6 = sub_0000000142D74D50(&pArg1->n08);
    return sub_0000000142C314D0(pLocal6, pLocal5, &nLocal4);
}
