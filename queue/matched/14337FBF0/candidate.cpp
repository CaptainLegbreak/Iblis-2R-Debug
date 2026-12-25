// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337F960;
struct Object_14337FBF0;
struct Object_14337FBF0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xFF];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x27];
    unsigned char n148;                 // 0x148
};

void sub_000000014337F960(Object_14337F960*);   // 0x000000014337F960

// 0x000000014337FBF0
void sub_000000014337FBF0(Object_14337FBF0* pArg1)
{
    sub_000000014337F960((Object_14337F960*)(&pArg1->n148));
    sub_000000014337F960((Object_14337F960*)(&pArg1->n120));
    sub_000000014337F960((Object_14337F960*)(&pArg1->n20));
}
