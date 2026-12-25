// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433C87E0;
struct Object_1433C87E0_1;
struct Object_1433C87E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
};
struct Object_1433C87E0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_1433C87E0_1* p08;                // 0x08
};

// 0x00000001433C87E0
void* sub_00000001433C87E0(void* pArg1, Object_1433C87E0* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg2->n00; ++nLocal1)
    {
        Object_1433C87E0_1* pLocal2 = &pArg2->p08[(unsigned long long)nLocal1];
        if (Byte(pLocal2->n00) == Byte(6))
            return pLocal2;
    }
    return nullptr;
}
