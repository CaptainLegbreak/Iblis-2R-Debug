// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E11D50;
struct Object_143E11D50
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

bool sub_0000000143E12560(void*, void*);   // 0x0000000143E12560
void sub_0000000143E12960(void*, void*, void*);   // 0x0000000143E12960

// 0x0000000143E11D50
void sub_0000000143E11D50(Object_143E11D50* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143E12560(&pArg1->n60, nullptr))
    {
        void* pLocal1 = &pArg1->n60;
        sub_0000000143E12960(pLocal1, pArg2, pArg3);
    }
}
