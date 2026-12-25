// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A28BB0;
struct Object_144A28BB0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    unsigned char n2D;                  // 0x2D
    char _unk0x2E[0x2];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    int n80;                            // 0x80
    char _unk0x84[0x4];
    void* p88;                          // 0x88
};

void sub_0000000144A34A40(void*);   // 0x0000000144A34A40
void sub_0000000144A34AE0(void*);   // 0x0000000144A34AE0
void sub_0000000144A34B30(void*, void*);   // 0x0000000144A34B30

// 0x0000000144A28BB0
void* sub_0000000144A28BB0(Object_144A28BB0* pArg1)
{
    void* pLocal1 = pArg1;
    sub_0000000144A34B30(pLocal1, 0);
    pArg1->n28 = 1;
    pArg1->n2C = 1;
    pArg1->n2D = 0;
    sub_0000000144A34AE0(&pArg1->n30);
    sub_0000000144A34A40(&pArg1->n58);
    pArg1->n80 = 0;
    pArg1->p88 = 0;
    return pArg1;
}
