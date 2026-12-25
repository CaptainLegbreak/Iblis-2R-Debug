// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438454B0;
struct Object_1438454B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    char _unk0x18[0x1];
    char c19;                               // 0x19
};

void sub_0000000143845680(void*, void*);   // 0x0000000143845680
void* sub_00000001438463C0(void*, void*);   // 0x00000001438463C0
void sub_000000014384D550(void*, void*);   // 0x000000014384D550

// 0x00000001438454B0
void sub_00000001438454B0(void* pArg1, void* pArg2, Object_1438454B0* pArg3)
{
    while (!pArg3->c19)
    {
        sub_00000001438454B0(pArg1, pArg2, (Object_1438454B0*)pArg3->p10);
        void* pLocal1 = sub_00000001438463C0(&pArg3, &pArg3->n00);
        sub_000000014384D550(pArg1, pLocal1);
        sub_0000000143845680(pArg2, pLocal1);
    }
}
