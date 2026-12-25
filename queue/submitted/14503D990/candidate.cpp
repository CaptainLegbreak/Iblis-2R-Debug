// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14503D990;
struct Object_14503D990
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};


// 0x000000014503D990
void* sub_000000014503D990(Object_14503D990* pArg1, void* pArg2, int nArg3, void* pArg4, unsigned char nArg5)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    pArg1->p10 = pArg4;
    pArg1->n18 = nArg5;
    return pArg1;
}
