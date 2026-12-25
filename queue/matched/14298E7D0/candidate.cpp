// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298E7D0;
struct Object_14298E7D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_000000014298D060(void*, int);   // 0x000000014298D060
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014298E070(void*, int);   // 0x000000014298E070
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014298E7D0
void sub_000000014298E7D0(Object_14298E7D0* pArg1, int nArg2)
{
    if (nArg2 > pArg1->n04)
        sub_000000014298E070(pArg1, sub_000000014298D060(pArg1, nArg2));
    pArg1->n00 = nArg2;
}
