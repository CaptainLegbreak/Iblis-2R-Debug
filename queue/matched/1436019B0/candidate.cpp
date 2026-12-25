// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436019B0;
struct Object_1436019B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
};

void* sub_00000001437905E0(void*);   // 0x00000001437905E0

// 0x00000001436019B0
void* sub_00000001436019B0(Object_1436019B0* pArg1)
{
    sub_00000001437905E0(&pArg1->n00);
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->n20 = 0;
    return pArg1;
}
