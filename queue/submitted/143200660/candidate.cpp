// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143200660;
struct Object_143200660
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void sub_0000000143200390(void*, int);   // 0x0000000143200390

// 0x0000000143200660
void sub_0000000143200660(Object_143200660* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return;
    pArg1->n00 = nArg2;
    pArg1->n04 = 0;
    sub_0000000143200390(pArg1, nArg3);
}
