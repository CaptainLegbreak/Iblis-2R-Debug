// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14091E680;
struct Object_14091E680_1;
struct Object_142FCDDB0;
struct Object_142FCDDB0_1;
struct Object_142FCDDB0_2;
struct Object_142FCDDB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
};
struct Object_142FCDDB0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
};
struct Object_142FCDDB0_2
{
    int _unk0x00[1];
};

void* sub_000000014091E680(Object_14091E680*, Object_14091E680_1*);   // 0x000000014091E680

// 0x0000000142FCDDB0
void* sub_0000000142FCDDB0(Object_142FCDDB0* pArg1, Object_142FCDDB0_1* pArg2)
{
    sub_000000014091E680((Object_14091E680*)(&pArg1->n00), (Object_14091E680_1*)(&pArg2->n00));
    *(Object_142FCDDB0_2*)&pArg1->n08 = *(Object_142FCDDB0_2*)&pArg2->n08;
    return pArg1;
}
