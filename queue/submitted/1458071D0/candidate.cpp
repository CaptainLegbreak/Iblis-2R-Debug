// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1458071D0;
struct Object_1458071D0_1;
struct Object_1458071D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1458071D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};

bool sub_00000001403B2F10(void*, void*);   // 0x00000001403B2F10

// 0x00000001458071D0
bool sub_00000001458071D0(Object_1458071D0* pArg1, Object_1458071D0_1* pArg2)
{
    return !sub_00000001403B2F10(&pArg1->n00, &pArg2->n00) && (sub_00000001403B2F10(&pArg2->n00, &pArg1->n00) || !sub_00000001403B2F10(&pArg1->n28, &pArg2->n28)) ? 0 : 1;
}
