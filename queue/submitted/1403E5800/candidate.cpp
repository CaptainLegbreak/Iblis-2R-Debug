// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C24C0;
struct Object_1403E5800;
struct Object_1403E5800
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void sub_00000001403C24C0(Object_1403C24C0*, long long, long long);   // 0x00000001403C24C0

// 0x00000001403E5800
void sub_00000001403E5800(Object_1403E5800* pArg1, void* pArg2)
{
    String_000000014005D040(&pArg1->n38, sub_00000001403352C0(pArg2));
    sub_00000001403C24C0((Object_1403C24C0*)pArg1, 0, 0);
}
