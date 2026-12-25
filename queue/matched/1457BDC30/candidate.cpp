// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457BDC30;
struct Object_1457BDC30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_000000014068DBC0(void*);   // 0x000000014068DBC0

// 0x00000001457BDC30
void* sub_00000001457BDC30(Object_1457BDC30* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403622E0(pArg2);
    pArg1->p00 = sub_000000014068DBC0(pLocal1);
    pArg1->p08 = pArg3;
    return pArg1;
}
