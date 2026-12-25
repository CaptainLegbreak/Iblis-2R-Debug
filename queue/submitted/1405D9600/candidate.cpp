// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405723A0;
struct Object_1405D9600;
struct Object_1405D9600
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x127];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;               // 0x46648
};

void sub_00000001405723A0(Object_1405723A0*);   // 0x00000001405723A0
void sub_00000001405D9850(void*);   // 0x00000001405D9850
void sub_00000001405D9870(void*);   // 0x00000001405D9870

// 0x00000001405D9600
void sub_00000001405D9600(Object_1405D9600* pArg1)
{
    sub_00000001405D9850(&pArg1->n46648);
    sub_00000001405D9870(&pArg1->n130);
    sub_00000001405723A0((Object_1405723A0*)(&pArg1->n08));
}
