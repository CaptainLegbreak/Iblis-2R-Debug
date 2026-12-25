// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444572F0;
struct Object_1444572F0_1;
struct Object_1444572F0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1444572F0_1
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};


// 0x00000001444572F0
void* sub_00000001444572F0(Object_1444572F0* pArg1, Object_1444572F0_1* pArg2)
{
    return &((char*)pArg1->p00)[pArg2->n00 * pArg1->n08 + pArg2->n02];
}
