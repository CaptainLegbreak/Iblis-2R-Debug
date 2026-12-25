// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB70E0;
struct Object_144AB70E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000144AB7EF0(void*, void*, void*);   // 0x0000000144AB7EF0
void sub_0000000144AB8010(void*, void*, void*, void*);   // 0x0000000144AB8010

// 0x0000000144AB70E0
void sub_0000000144AB70E0(Object_144AB70E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000144AB7EF0(&pArg1->n20, &pArg3, pArg2);
    if (pArg4)
        sub_0000000144AB8010(pArg2, &pArg3, pArg4, &pArg1->n20);
}
