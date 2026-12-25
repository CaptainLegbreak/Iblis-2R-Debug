// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A17370;
struct Object_142A309E0;
struct Object_142A1ABF0;
struct Object_142A1ABF0_1;
struct Object_142A1ABF0_2;
struct Object_142A1ABF0
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                 // 0x2D0
};
struct Object_142A1ABF0_1
{
    char _unk0x00[0x10];
    Object_142A1ABF0_2* p10;            // 0x10
};
struct Object_142A1ABF0_2
{
    char _unk0x00[0x7F0];
    unsigned char n7F0;                 // 0x7F0
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_0000000142A234B0(void*, void*);   // 0x0000000142A234B0
void* sub_0000000142A309E0(Object_142A309E0*, int);   // 0x0000000142A309E0

// 0x0000000142A1ABF0
void* sub_0000000142A1ABF0(Object_142A1ABF0* pArg1, unsigned int nArg2)
{
    sub_0000000142A234B0(&pArg1->n2D0, (void*)(unsigned long long)nArg2);
    if (((Object_142A1ABF0_1*)g_000000014AFBF2D0)->p10)
    {
        void* pLocal1 = &((Object_142A1ABF0_1*)g_000000014AFBF2D0)->p10->n7F0;
        return sub_0000000142A309E0((Object_142A309E0*)pLocal1, nArg2);
    }
}
