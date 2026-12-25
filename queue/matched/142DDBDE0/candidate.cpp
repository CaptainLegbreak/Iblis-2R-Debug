// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DD9340;
struct Object_142DDBDE0;
struct Object_142DDBDE0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
};

void* sub_00000001403839B0(void*);   // 0x00000001403839B0
void* sub_0000000142DD9340(Object_142DD9340*);   // 0x0000000142DD9340
void sub_0000000142DDD460(void*);   // 0x0000000142DDD460

// 0x0000000142DDBDE0
void* sub_0000000142DDBDE0(Object_142DDBDE0* pArg1)
{
    pArg1->n00 = -1;
    sub_00000001403839B0(&pArg1->n04);
    sub_0000000142DDD460(&pArg1->n10);
    pArg1->n28 = 0;
    sub_0000000142DD9340((Object_142DD9340*)(&pArg1->n30));
    return pArg1;
}
