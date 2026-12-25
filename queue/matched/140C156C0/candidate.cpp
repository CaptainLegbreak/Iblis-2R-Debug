// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C156C0;
struct Object_140C156C0_1;
struct Object_140C156C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C156C0_1
{
    int n00;                            // 0x00
};


// 0x0000000140C156C0
bool sub_0000000140C156C0(Object_140C156C0_1* pArg1, int nArg2, Object_140C156C0* pArg3)
{
    return nArg2 < (pArg1->n00 ? pArg3->n04 : pArg3->n00);
}
