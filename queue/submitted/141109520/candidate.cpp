// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141109520;
struct Object_141109520_1;
struct Object_141109520
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_141109520_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x0000000141109520
void* sub_0000000141109520(Object_141109520* pArg1, Object_141109520_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    void* pLocal1 = &pArg1->n08;
    sub_000000014052EDD0(pLocal1, &pArg2->n08);
    return pArg1;
}
