// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144485030;
struct Object_144485030_1;
struct Object_144485030_2;
struct Object_144485030_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_144485030_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_144485030
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    int _unk0x04;
    void* _unk0x08[1];
};

void sub_00000001444FC750(void*, void*, void*);   // 0x00000001444FC750

// 0x0000000144485030
void sub_0000000144485030(void* pArg1, Object_144485030_1* pArg2, Object_144485030_2* pArg3, void* pArg4)
{
    Object_144485030 tLocal1;
    tLocal1.n00 = (short)(pArg2->n00 - pArg3->n00);
    tLocal1.n02 = (short)(pArg2->n02 - pArg3->n02);
    sub_00000001444FC750(pArg1, &tLocal1, pArg4);
}
