// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CDC20;
struct Object_1418CDC20
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char a0C[1];
};


// 0x00000001418CDC20
void* sub_00000001418CDC20(Object_1418CDC20* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = 0;
    pArg1->a0C[0] = 0;
    return pArg1;
}
