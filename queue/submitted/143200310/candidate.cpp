// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143200310;
struct Object_143200310
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void sub_0000000143207F50(void*, int);   // 0x0000000143207F50

// 0x0000000143200310
void sub_0000000143200310(Object_143200310* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    pArg1->n00 = 0xDBD95B;
    pArg1->n04 = 0;
    sub_0000000143207F50(pArg1, nArg2);
    pArg1->n00 = pArg1->n00 + 128 >> 8;
    pArg1->n04 = pArg1->n04 + 128 >> 8;
}
