// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101E140;
struct Object_14101E140
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_000000014102C760(void*);   // 0x000000014102C760

// 0x000000014101E140
void sub_000000014101E140(Object_14101E140* pArg1)
{
    if (pArg1->n08 != 0)
        sub_000000014102C760(pArg1->p00);
}
