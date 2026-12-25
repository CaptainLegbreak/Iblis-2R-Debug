// The code of 0x000000014159FEF0 with other addresses and constants; the names are placeholders.
struct Object_1408DBA40;
struct Object_1415FF040;
struct Object_1415FF040
{
    void* p00;                          // 0x00
    char _unk0x08[0x138];
    int n300;                           // 0x140
    int n304;                           // 0x144
};

extern char g_0000000145FA9600[];   // 0x0000000145FA9600
void* Object_1415B8B90(void*, void*, void*);   // 0x0000000140894C60

// 0x00000001415FF040
void* sub_00000001415FF040(Object_1415FF040* pArg1, void* pArg2, void* pArg3)
{
    Object_1415B8B90((Object_1408DBA40*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA9600;
    pArg1->n300 = 1;
    pArg1->n304 = 1;
    return pArg1;
}
