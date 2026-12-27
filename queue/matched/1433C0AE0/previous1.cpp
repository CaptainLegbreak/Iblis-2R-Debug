// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433C0AE0;
struct Object_1433C0AE0_1;
struct Object_1433C1120_1;
struct Object_1433C0AE0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    int n14;                                // 0x14
};
struct Object_1433C0AE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    int n14;                                // 0x14
};

void* sub_00000001433B29B0(void*);   // 0x00000001433B29B0
void* sub_00000001433B3580(void*);   // 0x00000001433B3580
void* sub_00000001433C1050(void*, void*);   // 0x00000001433C1050
void sub_00000001433C1120(Object_1433C1120_1*, void*);   // 0x00000001433C1120

// 0x00000001433C0AE0
void sub_00000001433C0AE0(Object_1433C1120_1* pArg1, Object_1433C0AE0_1* pArg2)
{
    for (Object_1433C0AE0* pLocal1 = (Object_1433C0AE0*)sub_00000001433B29B0(pArg1); (void*)pLocal1 != (void*)sub_00000001433B3580(pArg1); ++pLocal1)
    {
        Object_1433C0AE0* pLocal2 = pLocal1;
        if (Byte(pLocal2->n10) == Byte(pArg2->n10) && pLocal2->p00 == pArg2->p00 && pLocal2->p08 == pArg2->p08 && pLocal2->n14 == pArg2->n14 && pLocal2->n12 == pArg2->n11)
        {
            if (pLocal2->n11 != 128)
            {
                pLocal2->n12 = pArg2->n12;
                if (pLocal2->n11 == pLocal2->n12)
                    sub_00000001433C1050(pArg1, pLocal1);
            }
            return;
        }
    }
    sub_00000001433C1120(pArg1, pArg2);
}
