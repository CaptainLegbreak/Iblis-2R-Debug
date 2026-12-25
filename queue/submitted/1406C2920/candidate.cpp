// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406C2920;
struct Object_1406C2920_1;
struct Object_1406C2920_2;
struct Object_1406C2920
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
};
struct Object_1406C2920_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1406C2920_2
{
    int n00;                            // 0x00
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001406C2520(void*);   // 0x00000001406C2520

// 0x00000001406C2920
void* sub_00000001406C2920(Object_1406C2920* pArg1, Object_1406C2920_1* pArg2)
{
    String_000000014005D040(&pArg1->n00, sub_00000001403352C0(&pArg2->n00));
    pArg1->n28 = ((Object_1406C2920_2*)sub_00000001406C2520(&pArg2->n28))->n00;
    return pArg1;
}
