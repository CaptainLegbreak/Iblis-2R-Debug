// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BD1550;
struct Object_142BD1550_1;
struct Object_142BD1550
{
    void* p00;                          // 0x00
};
struct Object_142BD1550_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void sub_0000000142E6DB00(void*, int, int);   // 0x0000000142E6DB00

// 0x0000000142BD1550
void sub_0000000142BD1550(Object_142BD1550_1* pArg1, int nArg2, Object_142BD1550* pArg3)
{
    void* pLocal1 = pArg3->p00;
    if (pLocal1)
    {
        sub_0000000142E6DB00(pLocal1, pArg1->n00, pArg1->n04);
    }
}
