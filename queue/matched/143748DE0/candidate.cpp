// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143748DE0;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_143748DE0
{
    int n00;                            // 0x00
};


// 0x0000000143748DE0
bool sub_0000000143748DE0(unsigned char nArg1, Object_143748DE0* pArg2)
{
    if ((nArg1 & 192) != 128)
    {
        return false;
    }
    ((Bits32_0_24*)&pArg2->n00)->b = (pArg2->n00 & 0xFFFFFF) << 6;
    ((Bits32_0_24*)&pArg2->n00)->b = pArg2->n00 & 0xFFFFFF | nArg1 & 63;
    return true;
}
