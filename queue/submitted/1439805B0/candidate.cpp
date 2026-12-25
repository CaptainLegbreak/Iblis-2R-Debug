// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439805B0;
struct Object_1439805B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x3C];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    int n68;                            // 0x68
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                  // 0x88
};

extern char g_00000001483A1628[];   // 0x00000001483A1628
void* sub_000000014393AE40(void*);   // 0x000000014393AE40
void sub_0000000143980040(void*);   // 0x0000000143980040
void sub_0000000143980150(void*);   // 0x0000000143980150
void sub_0000000143980550(void*);   // 0x0000000143980550

// 0x00000001439805B0
void* sub_00000001439805B0(Object_1439805B0* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4)
{
    sub_000000014393AE40(pArg1);
    pArg1->p00 = g_00000001483A1628;
    pArg1->n44 = nArg2;
    sub_0000000143980150(&pArg1->n48);
    pArg1->n68 = nArg3;
    pArg1->n6C = nArg4;
    sub_0000000143980040(&pArg1->n70);
    sub_0000000143980550(&pArg1->n88);
    return pArg1;
}
