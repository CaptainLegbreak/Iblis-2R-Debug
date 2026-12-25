// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0DB40;
struct Object_140A0DB40
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

void* sGetDefaults(unsigned char, int);   // 0x0000000140A0F910

// 0x0000000140A0DB40
bool sub_0000000140A0DB40(unsigned char nArg1, int nArg2, unsigned char nArg3)
{
    Object_140A0DB40* pLocal1 = (Object_140A0DB40*)sGetDefaults(nArg1, nArg2);
    if (!pLocal1)
        return false;
    return nArg3 && pLocal1->n00 || !nArg3 && pLocal1->n01;
}
