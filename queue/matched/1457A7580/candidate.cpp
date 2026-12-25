// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A7580;
struct Object_1457A7580
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000145790AA0(void*);   // 0x0000000145790AA0
void sub_00000001457A75F0(void*, void*, int);   // 0x00000001457A75F0

// 0x00000001457A7580
void* sub_00000001457A7580(Object_1457A7580* pArg1, void* pArg2, int nArg3)
{
    sub_0000000145790AA0(&pArg1->n00);
    sub_00000001457A75F0(pArg1, pArg2, nArg3);
    return pArg1;
}
