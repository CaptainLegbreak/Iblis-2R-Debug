// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405D9BD0;
struct Object_1405D9BD0
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                  // 0x88
};

void sub_000000014055D760(void*);   // 0x000000014055D760
void sub_00000001405D9940(void*);   // 0x00000001405D9940
void sub_00000001405D9960(void*);   // 0x00000001405D9960

// 0x00000001405D9BD0
void sub_00000001405D9BD0(Object_1405D9BD0* pArg1)
{
    sub_000000014055D760(&pArg1->n88);
    sub_00000001405D9960(&pArg1->n70);
    sub_00000001405D9940(&pArg1->n58);
}
