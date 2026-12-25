// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437ABD10;
struct Object_1437ABD10
{
    void* p00;                          // 0x00
    int a08[4];
    int n18;                            // 0x18
};


// 0x00000001437ABD10
void sub_00000001437ABD10(Object_1437ABD10* pArg1)
{
    pArg1->a08[0] = 0x67452301;
    pArg1->a08[1] = -0x10325477;
    pArg1->a08[2] = -0x67452302;
    pArg1->a08[3] = 0x10325476;
    pArg1->n18 = 0;
    pArg1->p00 = 0;
}
