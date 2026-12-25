// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141092090;
struct Object_141092020;
struct Object_141092020
{
    void* p00;                          // 0x00
    char _unk0x08[0x14];
    float f1C;                          // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
};

extern char g_0000000145DFB778[];   // 0x0000000145DFB778
void* sub_0000000141092090(Object_141092090*);   // 0x0000000141092090
void* sub_0000000141092640(void*);   // 0x0000000141092640

// 0x0000000141092020
void* sub_0000000141092020(Object_141092020* pArg1)
{
    sub_0000000141092640(pArg1);
    pArg1->p00 = g_0000000145DFB778;
    pArg1->f1C = 0.0f;
    pArg1->n20 = 1;
    sub_0000000141092090((Object_141092090*)(&pArg1->n28));
    return pArg1;
}
