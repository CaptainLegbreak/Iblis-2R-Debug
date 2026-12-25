// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14338D850;
struct Object_14338DBD0;
struct Object_1433A4350;
struct Object_14338D490;
struct Object_14338D490
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x77];
    unsigned char n170;                 // 0x170
};

void sub_000000014338D850(Object_14338D850*);   // 0x000000014338D850
void sub_000000014338DBD0(Object_14338DBD0*);   // 0x000000014338DBD0
void sub_000000014338DC10(void*);   // 0x000000014338DC10
void sub_00000001433A4350(Object_1433A4350*);   // 0x00000001433A4350

// 0x000000014338D490
void sub_000000014338D490(Object_14338D490* pArg1)
{
    sub_000000014338DC10(&pArg1->nF8);
    sub_000000014338DBD0((Object_14338DBD0*)(&pArg1->n170));
    sub_000000014338D850((Object_14338D850*)pArg1);
    sub_00000001433A4350((Object_1433A4350*)pArg1);
}
