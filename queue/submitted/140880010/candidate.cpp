// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140880010;
struct Object_140880010_1;
struct Object_140880010
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
};
struct Object_140880010_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390

// 0x0000000140880010
void* sub_0000000140880010(Object_140880010* pArg1, Object_140880010_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    String_000000014005D040(&pArg1->n10, &pArg2->n10);
    pArg1->n38 = pArg2->n38;
    pArg1->n3C = pArg2->n3C;
    return pArg1;
}
