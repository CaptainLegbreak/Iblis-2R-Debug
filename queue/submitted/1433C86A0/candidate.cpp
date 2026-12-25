// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433C86A0;
struct Object_1433C86A0_1;
struct Object_1433C86A0_2;
struct Object_1433C86A0_2
{
    char _unk0x00[0xD1];
    unsigned char nD1;                      // 0xD1
    unsigned char anD2[1];                  // 0xD2
};
struct Object_1433C86A0_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_1433C86A0* p08;                  // 0x08
};
struct Object_1433C86A0
{
    char c00;                               // 0x00
    char _unk0x01[0x2F];
};

// 0x00000001433C86A0
void* sub_00000001433C86A0(Object_1433C86A0_2* pArg1, Object_1433C86A0_1* pArg2)
{
    Object_1433C86A0* pLocal1 = nullptr;
    char cLocal2 = -1;
    for (unsigned int nLocal3 = 0; nLocal3 < pArg2->n00; ++nLocal3)
    {
        Object_1433C86A0* pLocal4 = &pArg2->p08[(unsigned long long)nLocal3];
        if (!pArg1->anD2[(unsigned long long)(unsigned int)(unsigned char)pLocal4->c00])
            continue;
        if (cLocal2 < pLocal4->c00 && Byte(pLocal4->c00) <= Byte(pArg1->nD1))
        {
            cLocal2 = pLocal4->c00;
            pLocal1 = pLocal4;
        }
    }
    if (!pLocal1)
    {
        for (unsigned int nLocal5 = 0; nLocal5 < pArg2->n00; ++nLocal5)
        {
            Object_1433C86A0* pLocal6 = &pArg2->p08[(unsigned long long)nLocal5];
            if (!pArg1->anD2[(unsigned long long)(unsigned int)(unsigned char)pLocal6->c00])
                continue;
            if (cLocal2 < pLocal6->c00)
            {
                cLocal2 = pLocal6->c00;
                pLocal1 = pLocal6;
            }
        }
    }
    return pLocal1;
}
