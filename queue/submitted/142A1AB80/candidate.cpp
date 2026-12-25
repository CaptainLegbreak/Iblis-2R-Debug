// The code of 0x0000000142A1ABF0 with other addresses and constants; the names are placeholders.
struct Object_142A17370;
struct Object_142A309B0;
struct Object_142A1AB80;
struct Object_142A1AB80_1;
struct Object_142A1AB80_2;
struct Object_142A1AB80
{
    char _unk0x00[0x2D8];
    unsigned char n2D8;                     // 0x2D8
};
struct Object_142A1AB80_1
{
    char _unk0x00[0x10];
    Object_142A1AB80_2* p10;            // 0x10
};
struct Object_142A1AB80_2
{
    char _unk0x00[0x7F0];
    unsigned char n7F0;                 // 0x7F0
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_0000000142A234B0(void*, void*);   // 0x0000000142A234B0
void* sub_0000000142A309B0(Object_142A309B0*, int);   // 0x0000000142A309B0

// 0x0000000142A1AB80
void* sub_0000000142A1AB80(Object_142A1AB80* pArg1, unsigned int nArg2)
{
    sub_0000000142A234B0(&pArg1->n2D8, (void*)(unsigned long long)nArg2);
    if (((Object_142A1AB80_1*)g_000000014AFBF2D0)->p10)
    {
        void* pLocal1 = &((Object_142A1AB80_1*)g_000000014AFBF2D0)->p10->n7F0;
        return sub_0000000142A309B0((Object_142A309B0*)pLocal1, nArg2);
    }
}
