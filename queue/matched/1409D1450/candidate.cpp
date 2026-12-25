// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D1450;
struct Object_1409D1450_1;
struct Object_1409D1450
{
    int n00;                            // 0x00
};
struct Object_1409D1450_1
{
    int n00;                            // 0x00
};


// 0x00000001409D1450
void DUNGEON_ClientToGameCoords(Object_1409D1450* pArg1, Object_1409D1450_1* pArg2)
{
    int nLocal1 = pArg1->n00;
    int nLocal2 = pArg2->n00;
    pArg1->n00 = nLocal1 + nLocal2 * 2;
    pArg2->n00 = (nLocal2 << 1) - nLocal1;
}
