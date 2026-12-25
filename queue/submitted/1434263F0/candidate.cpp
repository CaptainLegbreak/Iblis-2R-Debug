// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434263F0;
struct Object_1434263F0
{
    void* p00;                          // 0x00
    unsigned char a08[157];
    unsigned char aA5[1];
};

extern char g_00000001481D9150[];   // 0x00000001481D9150
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640

// 0x00000001434263F0
void* sub_00000001434263F0(Object_1434263F0* pArg1)
{
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481D9150;
    pArg1->a08[0] = 0;
    pArg1->aA5[0] = 0;
    return pArg1;
}
