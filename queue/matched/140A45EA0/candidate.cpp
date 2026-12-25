// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemTypesTxt;
struct Object_140A45EA0;
struct Object_140A45EA0
{
    char _unk0x00[0xC];
    short n0C;                          // 0x0C
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160

// 0x0000000140A45EA0
int sub_0000000140A45EA0(unsigned char nArg1, int nArg2)
{
    Object_140A45EA0* pLocal1 = (Object_140A45EA0*)DATATBLS_GetItemTypesTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->n0C;
}
