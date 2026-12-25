// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D9A430;
struct Object_143D9A430
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

void sub_0000000143D9B480(void*, void*, void*);   // 0x0000000143D9B480
void sub_0000000143E1FA90(void*, void*, int, void*);   // 0x0000000143E1FA90

// 0x0000000143D9A430
void sub_0000000143D9A430(Object_143D9A430* pArg1, int nArg2)
{
    sub_0000000143E1FA90((void*)"Accepted invite from %s.", (void*)"Failed to accept invite from %s", nArg2, &pArg1->n00);
    void* pLocal1 = &pArg1->n28;
    sub_0000000143D9B480(pLocal1, &nArg2, &pArg1->n00);
}
