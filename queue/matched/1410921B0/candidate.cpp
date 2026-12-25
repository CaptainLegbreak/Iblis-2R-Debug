// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410921B0;
struct Object_1410921B0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x137];
    int n140;                           // 0x140
};

extern char g_0000000145DFB7D8[];   // 0x0000000145DFB7D8
int sub_000000014066A710(void*);   // 0x000000014066A710
void sub_0000000141092220(void*);   // 0x0000000141092220
void* sub_0000000141092640(void*);   // 0x0000000141092640

// 0x00000001410921B0
void* sub_00000001410921B0(Object_1410921B0* pArg1)
{
    sub_0000000141092640(pArg1);
    pArg1->p00 = g_0000000145DFB7D8;
    sub_0000000141092220(&pArg1->n08);
    pArg1->n140 = sub_000000014066A710((void*)"");
    return pArg1;
}
