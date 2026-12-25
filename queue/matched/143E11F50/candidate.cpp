// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E11F50;
struct Object_143E11F50
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
};

bool sub_0000000143E12590(void*, void*);   // 0x0000000143E12590
void sub_0000000143E12A30(void*, void*, void*, void*);   // 0x0000000143E12A30

// 0x0000000143E11F50
void sub_0000000143E11F50(Object_143E11F50* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000143E12590(&pArg1->n128, nullptr))
    {
        void* pLocal1 = &pArg1->n128;
        sub_0000000143E12A30(pLocal1, pArg2, pArg3, pArg4);
    }
}
