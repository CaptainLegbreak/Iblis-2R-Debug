// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E12020;
struct Object_143E12020
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
};

bool sub_0000000143E125C0(void*, void*);   // 0x0000000143E125C0
void sub_0000000143E12B20(void*, void*);   // 0x0000000143E12B20

// 0x0000000143E12020
void sub_0000000143E12020(Object_143E12020* pArg1, void* pArg2)
{
    if (sub_0000000143E125C0(&pArg1->n178, nullptr))
    {
        void* pLocal1 = &pArg1->n178;
        sub_0000000143E12B20(pLocal1, pArg2);
    }
}
