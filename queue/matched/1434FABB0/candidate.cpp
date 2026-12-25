// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434FABB0;
struct Object_1434FABB0_1;
struct Object_1434FABB0
{
    void* p00;                          // 0x00
};
struct Object_1434FABB0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001434FA570(void*, void*);   // 0x00000001434FA570

// 0x00000001434FABB0
void* sub_00000001434FABB0(Object_1434FABB0* pArg1, Object_1434FABB0_1* pArg2)
{
    void* pLocal1 = 0;
    pArg1->p00 = sub_00000001434FA570(&pArg2->n00, &pLocal1);
    return pArg1;
}
