// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C959F0;
struct Object_142C959F0_1;
struct Object_142C959F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    float f08;                          // 0x08
};
struct Object_142C959F0_1
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};

void* sub_00000001412AEB50(void*, void*);   // 0x00000001412AEB50

// 0x0000000142C959F0
void* sub_0000000142C959F0(Object_142C959F0_1* pArg1, Object_142C959F0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001412AEB50(pLocal1, &pArg2->n00);
    pArg1->f08 = pArg2->f08;
    return pArg1;
}
