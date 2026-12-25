// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E2DE20;
struct Object_143E2DE20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void sub_0000000143E2E410(void*, int, unsigned char);   // 0x0000000143E2E410
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E2DE20
void sub_0000000143E2DE20(Object_143E2DE20* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    if (nArg2 == 0 && !pArg1->n00)
        nLocal1 = 510;
    void* pLocal2 = &pArg1->n08;
    sub_0000000143E2E410(pLocal2, nLocal1, pArg1->n00);
}
