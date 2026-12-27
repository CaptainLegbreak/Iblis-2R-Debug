// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1409FD770;
struct Object_1409FD770_1;
struct Object_1409FD770_2;
struct Object_1409FD770
{
    int n00;                            // 0x00
};
struct Object_1409FD770_1
{
    char _unk0x00[0x3C];
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
};
struct Object_1409FD770_2
{
    int n00;                            // 0x00
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001409FD770
void sub_00000001409FD770(void* pArg1, int nArg2, Object_1409FD770* pArg3, Object_1409FD770_2* pArg4)
{
    Object_1409FD770_1* pLocal1 = (Object_1409FD770_1*)sub_000000014038E4C0(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    pArg3->n00 = pLocal1->n3C;
    pArg4->n00 = pLocal1->n3D;
}
