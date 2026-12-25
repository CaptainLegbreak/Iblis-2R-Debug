// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453615C0;
struct Object_14535D820;
struct Object_14535D820_1;
struct Object_14535D820
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                  // 0x90
};
struct Object_14535D820_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void sub_000000014535E030(void*);   // 0x000000014535E030
void* sub_000000014535FF50(void*);   // 0x000000014535FF50
void sub_0000000145360580(void*, void*);   // 0x0000000145360580
void sub_00000001453615C0(Object_1453615C0*, void*);   // 0x00000001453615C0

// 0x000000014535D820
bool sub_000000014535D820(Object_14535D820* pArg1, Object_14535D820_1* pArg2)
{
    String_000000014005D040(&pArg1->n18, sub_00000001403352C0(&pArg2->n00));
    sub_0000000145360580(&pArg1->n40, sub_000000014535FF50(&pArg2->n38));
    sub_00000001453615C0((Object_1453615C0*)(&pArg1->n68), pArg2->p28);
    sub_00000001453615C0((Object_1453615C0*)(&pArg1->n90), pArg2->p30);
    sub_000000014535E030(pArg1);
    return true;
}
