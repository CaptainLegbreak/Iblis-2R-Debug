// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451D8550;
struct Object_1451D8550
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

int sub_0000000145109D50(void*, void*, int, int, void*, void*);   // 0x0000000145109D50
bool sub_00000001452F6260(void*);   // 0x00000001452F6260

// 0x00000001451D8550
bool sub_00000001451D8550(Object_1451D8550* pArg1, void* pArg2)
{
    void* pLocal1;
    return !sub_00000001452F6260(&pArg1->n60) || (pLocal1 = &pArg1->n60, sub_0000000145109D50(pLocal1, pArg2, 0, 0, nullptr, nullptr)) <= 0;
}
