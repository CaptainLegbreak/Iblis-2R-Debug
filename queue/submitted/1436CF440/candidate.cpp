// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1436CF300;
struct Object_1436CF300
{
    char c00;                               // 0x00
};

char* sub_00000001436CF300(Object_1436CF300*);   // 0x00000001436CF300
bool NeedsEscaping_140B282A0(int);   // 0x00000001436CF3E0

// 0x00000001436CF440
void* sub_00000001436CF440(Object_1436CF300* pArg1, unsigned char nArg2)
{
    long long nLocal1 = 0;
    unsigned char nLocal2 = 1;
    Object_1436CF300* pLocal3 = pArg1;
    if (!nArg2)
        pLocal3 = (Object_1436CF300*)sub_00000001436CF300(pArg1);
    for (Object_1436CF300* pLocal4 = pArg1; (unsigned char)pLocal4->c00; ++pLocal4)
    {
        if (pLocal4 < pLocal3)
        {
            ++nLocal1;
            continue;
        }
        switch (Byte(pLocal4->c00))
        {
        case Byte(63):
            nLocal2 = 0;
        default:
            if (NeedsEscaping_140B282A0((unsigned char)pLocal4->c00))
                nLocal1 += 2;
            ++nLocal1;
            break;
        case Byte(32):
            if (nLocal2)
            {
                nLocal1 += 3;
                break;
            }
            ++nLocal1;
        }
    }
    return (void*)nLocal1;
}
