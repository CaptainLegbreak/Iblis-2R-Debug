struct Object_1437A48A0 { unsigned int n00; };
struct Bits32_0_24 { unsigned int b : 24; };
// 0x00000001437A48A0
bool sub_00000001437A48A0(unsigned char nArg1, Object_1437A48A0* pArg2)
{
    if ((nArg1 & 0xC0) != 0x80) { pArg2->n00 &= 0xCFFFFFFF; return false; }
    ((Bits32_0_24*)&pArg2->n00)->b <<= 6;
    ((Bits32_0_24*)&pArg2->n00)->b = ((nArg1 & 0x3F) | ((Bits32_0_24*)&pArg2->n00)->b) & 0xFFFFFFU;
    return true;
}
