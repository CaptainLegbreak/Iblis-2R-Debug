// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D1110;
struct Object_1412D1110_1;
struct Object_1412D1110
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x847];
    unsigned char n850;                 // 0x850
};
struct Object_1412D1110_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x847];
    unsigned char n850;                 // 0x850
};

void sub_00000001412CF610(void*, void*);   // 0x00000001412CF610

// 0x00000001412D1110
void* sub_00000001412D1110(Object_1412D1110* pArg1, Object_1412D1110_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    sub_00000001412CF610(&pArg1->n08, &pArg2->n08);
    pArg1->n850 = pArg2->n850;
    return pArg1;
}
