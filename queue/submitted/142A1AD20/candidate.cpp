// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A17370;
struct Object_142A30A70;
struct Object_142A1AD20;
struct Object_142A1AD20_1;
struct Object_142A1AD20_2;
struct Object_142A1AD20
{
    char _unk0x00[0x2E0];
    unsigned char n2E0;                 // 0x2E0
    char _unk0x2E1[0x17];
    unsigned char n2F8;                 // 0x2F8
};
struct Object_142A1AD20_1
{
    char _unk0x00[0x10];
    Object_142A1AD20_2* p10;            // 0x10
};
struct Object_142A1AD20_2
{
    char _unk0x00[0x7F0];
    unsigned char n7F0;                 // 0x7F0
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_0000000142A234B0(void*, void*);   // 0x0000000142A234B0
void* sub_0000000142A30A70(Object_142A30A70*, unsigned int);   // 0x0000000142A30A70

// 0x0000000142A1AD20
void* sub_0000000142A1AD20(Object_142A1AD20* pArg1, unsigned int nArg2)
{
    sub_0000000142A234B0(&pArg1->n2E0, (void*)(unsigned long long)nArg2);
    sub_0000000142A234B0(&pArg1->n2F8, (void*)1);
    if (((Object_142A1AD20_1*)g_000000014AFBF2D0)->p10)
    {
        void* pLocal1 = &((Object_142A1AD20_1*)g_000000014AFBF2D0)->p10->n7F0;
        return sub_0000000142A30A70((Object_142A30A70*)pLocal1, nArg2);
    }
}
