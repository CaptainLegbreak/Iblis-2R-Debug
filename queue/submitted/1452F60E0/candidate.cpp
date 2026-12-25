// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F60E0;
struct Object_1452F60E0
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014198AB00(void*, void*, void*, int, int);   // 0x000000014198AB00

// 0x00000001452F60E0
bool sub_00000001452F60E0(Object_1452F60E0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    return sub_000000014198AB00(&pArg1->n00, pArg2, &pArg3, nArg4, 5);
}
