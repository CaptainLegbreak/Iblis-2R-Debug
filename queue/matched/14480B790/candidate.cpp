// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14480B790;
struct Object_14480B790
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403850A0(void*, void*);   // 0x00000001403850A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001403AA850(void*);   // 0x00000001403AA850
void* sub_000000014480E640(void*);   // 0x000000014480E640
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014480B790
void* sub_000000014480B790(void* pArg1, Object_14480B790* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001403850A0(pLocal1, sub_00000001403AA850(&pArg2->n00));
    sub_000000014480E640(pArg2);
    return pArg1;
}
