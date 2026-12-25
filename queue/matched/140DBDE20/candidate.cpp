// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DBDE20;
struct Object_140DBDE20_1;
struct Object_140DBDE20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140DBDE20_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};


// 0x0000000140DBDE20
bool sub_0000000140DBDE20(void* pArg1, Object_140DBDE20* pArg2, Object_140DBDE20_1* pArg3)
{
    return pArg2->n00 == pArg3->n00 && pArg2->n04 == pArg3->n04 && (pArg2->n08 & 0x15004B10) == (pArg3->n08 & 0x15004B10);
}
