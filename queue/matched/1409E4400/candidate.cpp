// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E4400;
struct Object_1409E4400_1;
struct Object_1409E4400
{
    short n00;                          // 0x00
};
struct Object_1409E4400_1
{
    short n00;                          // 0x00
};


// 0x00000001409E4400
void* sub_00000001409E4400(Object_1409E4400* pArg1, Object_1409E4400_1* pArg2)
{
    void* pLocal1 = pArg1->n00 > pArg2->n00 ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}
