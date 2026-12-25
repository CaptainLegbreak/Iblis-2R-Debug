// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14449CCB0;
struct Object_14449CCB0_1;
struct Object_14449CCB0_2;
struct Object_14449CCB0
{
    char _unk0x00[0x1080];
    unsigned char n1080;                // 0x1080
    char _unk0x1081[0x65A3];
    int a7624[5];
    int a7638[1];
};
struct Object_14449CCB0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14449CCB0_2
{
    char _unk0x00[0xF00];
    Object_14449CCB0_1* pF00;           // 0xF00
};


// 0x000000014449CCB0
void sub_000000014449CCB0(void* pArg1, Object_14449CCB0* pArg2)
{
    Object_14449CCB0_2* pLocal1 = (Object_14449CCB0_2*)(&pArg2->n1080);
    int nLocal2 = pLocal1->pF00->n00;
    int nLocal3 = pLocal1->pF00->n01;
    ++pArg2->a7624[nLocal2];
    ++pArg2->a7638[nLocal3];
}
