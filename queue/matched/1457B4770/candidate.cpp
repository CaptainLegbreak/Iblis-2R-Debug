// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457B4770;
struct Object_1457B4770_1;
struct Object_1457B4770
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1457B4770_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

void sub_00000001457B1500(void*, void*);   // 0x00000001457B1500
void sub_00000001457B1530(void*, void*);   // 0x00000001457B1530

// 0x00000001457B4770
void sub_00000001457B4770(Object_1457B4770* pArg1, Object_1457B4770_1* pArg2)
{
    sub_00000001457B1500(&pArg1->n00, &pArg2->n00);
    sub_00000001457B1530(&pArg1->n10, &pArg2->n10);
}
