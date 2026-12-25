// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D4FF60;
struct Object_142D4FF60
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
};

void* sub_0000000142C98010(void*);   // 0x0000000142C98010
void sub_0000000142D4F780(void*);   // 0x0000000142D4F780
void sub_0000000142D4F8A0(void*);   // 0x0000000142D4F8A0

// 0x0000000142D4FF60
void* sub_0000000142D4FF60(Object_142D4FF60* pArg1)
{
    pArg1->p00 = 0;
    pArg1->n08 = 0;
    sub_0000000142D4F780(&pArg1->n10);
    sub_0000000142D4F8A0(&pArg1->n28);
    sub_0000000142C98010(&pArg1->n48);
    return pArg1;
}
