// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B00A0;
struct Object_1419B00A0_1;
struct Object_1419B00A0_2;
struct Object_1419B00A0
{
    unsigned char n00;                  // 0x00
};
struct Object_1419B00A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1419B00A0_2
{
    unsigned char n00;                  // 0x00
};

void sub_00000001419B0050(void*, unsigned char, unsigned char, unsigned char);   // 0x00000001419B0050

// 0x00000001419B00A0
void sub_00000001419B00A0(void* pArg1, void* pArg2)
{
    Object_1419B00A0_2 tLocal3 = {};
    Object_1419B00A0_1 tLocal2 = {};
    Object_1419B00A0 tLocal1 = {};
    sub_00000001419B0050(pArg2, tLocal1.n00, tLocal2.n00, tLocal3.n00);
}
