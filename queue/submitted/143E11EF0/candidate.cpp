// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E11EF0;
struct Object_143E11EF0
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

bool sub_0000000143E125C0(void*, void*);   // 0x0000000143E125C0
void sub_0000000143E12B20(void*, void*);   // 0x0000000143E12B20

// 0x0000000143E11EF0
void sub_0000000143E11EF0(Object_143E11EF0* pArg1, void* pArg2)
{
    if (sub_0000000143E125C0(&pArg1->n100, nullptr))
    {
        void* pLocal1 = &pArg1->n100;
        sub_0000000143E12B20(pLocal1, pArg2);
    }
}
