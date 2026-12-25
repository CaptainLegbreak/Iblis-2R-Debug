// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemTypesTxt;
struct Object_140A45F80;
struct Object_140A45F80
{
    char _unk0x00[0xE];
    short n0E;                          // 0x0E
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160

// 0x0000000140A45F80
int sub_0000000140A45F80(unsigned char nArg1, int nArg2)
{
    Object_140A45F80* pLocal1 = (Object_140A45F80*)DATATBLS_GetItemTypesTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->n0E;
}
