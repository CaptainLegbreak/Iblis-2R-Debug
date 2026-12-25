// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A17370;
struct Object_142A30A10;
struct Object_142A1AC60;
struct Object_142A1AC60_1;
struct Object_142A1AC60_2;
struct Object_142A1AC60
{
    char _unk0x00[0x2F0];
    unsigned char n2F0;                 // 0x2F0
};
struct Object_142A1AC60_1
{
    char _unk0x00[0x10];
    Object_142A1AC60_2* p10;            // 0x10
};
struct Object_142A1AC60_2
{
    char _unk0x00[0x7F0];
    unsigned char n7F0;                 // 0x7F0
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_0000000142A234B0(void*, void*);   // 0x0000000142A234B0
void* sub_0000000142A30A10(Object_142A30A10*);   // 0x0000000142A30A10

// 0x0000000142A1AC60
void* sub_0000000142A1AC60(Object_142A1AC60* pArg1)
{
    sub_0000000142A234B0(&pArg1->n2F0, (void*)1);
    if (((Object_142A1AC60_1*)g_000000014AFBF2D0)->p10)
    {
        return sub_0000000142A30A10((Object_142A30A10*)(&((Object_142A1AC60_1*)g_000000014AFBF2D0)->p10->n7F0));
    }
}
