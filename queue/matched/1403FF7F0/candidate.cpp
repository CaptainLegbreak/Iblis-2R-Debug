// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403FF7F0;
struct Object_1403FF7F0
{
    void* p00;                          // 0x00
};

void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50

// 0x00000001403FF7F0
void* sub_00000001403FF7F0(Object_1403FF7F0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    sub_000000014035CE50(pLocal1, pArg2, pArg3);
    return pArg2;
}
