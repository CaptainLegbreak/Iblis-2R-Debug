// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406679E0;
struct Object_1406679E0
{
    void* p00;                          // 0x00
};

void* sub_000000014066F170(void*);   // 0x000000014066F170

// 0x00000001406679E0
void* sub_00000001406679E0(Object_1406679E0* pArg1, void* pArg2)
{
    pArg1->p00 = 0;
    void* pLocal1 = pArg2;
    pArg1->p00 = sub_000000014066F170(pLocal1);
    return pArg1;
}
