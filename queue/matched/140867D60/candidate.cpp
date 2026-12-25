// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140867D60;
struct Object_140867D60_1;
struct Object_140867D60_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140867D60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
};

// 0x0000000140867D60
bool sub_0000000140867D60(Object_140867D60* pArg1, Object_140867D60_1* pArg2)
{
    bool bLocal1 = false;
    if (pArg1->n08 != pArg2->n08)
        return false;
    switch (Byte(pArg1->n08))
    {
    case Byte(0):
        bLocal1 = pArg1->p00 == pArg2->p00;
        break;
    case Byte(1):
        if (pArg1->n09)
            bLocal1 = pArg1->p00 == pArg2->p00;
        else
            bLocal1 = pArg1->p00 == pArg2->p00;
        break;
    case Byte(2):
        bLocal1 = pArg1->p00 == pArg2->p00;
    }
    return bLocal1;
}
