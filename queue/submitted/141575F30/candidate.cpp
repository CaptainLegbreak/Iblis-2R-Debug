// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141575F30;
struct Object_141575F30
{
    char _unk0x00[8];
};

extern unsigned char g_0000000145F93CF7;   // 0x0000000145F93CF7
void sub_0000000140678E30(void*);   // 0x0000000140678E30
void sub_0000000140868A60(void*, void*);   // 0x0000000140868A60
void* sub_00000001415748C0(void*, unsigned char);   // 0x00000001415748C0

// 0x0000000141575F30
void* sub_0000000141575F30(void* pArg1, unsigned char nArg2)
{
    Object_141575F30 tLocal2;
    void* pLocal1 = sub_00000001415748C0(&tLocal2, g_0000000145F93CF7);
    sub_0000000140868A60(pLocal1, pArg1);
    sub_0000000140678E30(&tLocal2);
    return pArg1;
}
