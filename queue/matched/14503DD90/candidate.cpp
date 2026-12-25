// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14503DD90;
struct Object_14503DD90
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_000000014503D910(void*, void*, void*, unsigned char);   // 0x000000014503D910

// 0x000000014503DD90
void* sub_000000014503DD90(void* pArg1)
{
    Object_14503DD90 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_0000000140396240(pArg1);
    void* pLocal6 = sub_0000000140397710(pArg1);
    void* pLocal7 = sub_0000000140396240(pArg1);
    sub_000000014503D910(pLocal7, pLocal6, pLocal5, nLocal4);
    return pArg1;
}
