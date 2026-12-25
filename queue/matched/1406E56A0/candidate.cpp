// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406E56A0;
struct Object_1406E56A0_1;
struct Object_1406E56A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1406E56A0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};


// 0x00000001406E56A0
bool sub_00000001406E56A0(Object_1406E56A0* pArg1, Object_1406E56A0_1* pArg2)
{
    return pArg1->p00 == pArg2->p00 && pArg1->p08 == pArg2->p08;
}
