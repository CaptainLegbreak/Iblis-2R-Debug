// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A3D750;
struct Object_142A3D750
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
};

extern char g_00000001478DC208[];   // 0x00000001478DC208

// 0x0000000142A3D750
void* sub_0000000142A3D750(Object_142A3D750* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00 = g_00000001478DC208;
    pArg1->p08 = pArg2;
    pArg1->n10 = -1;
    pArg1->n14 = nArg3;
    pArg1->n18 = 0;
    pArg1->n1C = 256;
    pArg1->n20 = 0;
    pArg1->n21 = 0;
    return pArg1;
}
