// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144031870;
struct Object_144031870
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};

void sub_0000000144031AB0(void*, void*);   // 0x0000000144031AB0

// 0x0000000144031870
void* sub_0000000144031870(Object_144031870* pArg1, int nArg2)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg2;
    pArg1->n08 = nArg2;
    void* pLocal1 = &pArg1->n10;
    sub_0000000144031AB0(pLocal1, 0);
    return pArg1;
}
