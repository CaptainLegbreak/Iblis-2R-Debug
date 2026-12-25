// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FED4A0;
struct Object_142FED4A0_1;
struct Object_142FED4A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x37];
    float f48;                          // 0x48
};
struct Object_142FED4A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x37];
    float f48;                          // 0x48
};

void sub_0000000142FED1C0(void*, void*);   // 0x0000000142FED1C0

// 0x0000000142FED4A0
void* sub_0000000142FED4A0(Object_142FED4A0* pArg1, Object_142FED4A0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    sub_0000000142FED1C0(&pArg1->n10, &pArg2->n10);
    pArg1->f48 = pArg2->f48;
    return pArg1;
}
