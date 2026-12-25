// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410CA030;
struct Object_1410CA130;
struct Object_1410CA130
{
    char _unk0x00[0x2E58];
    unsigned char n2E58;                // 0x2E58
    char _unk0x2E59[0x1F197];
    unsigned char n21FF0;               // 0x21FF0
};

void sub_00000001410CA030(Object_1410CA030*, void*, void*, int);   // 0x00000001410CA030

// 0x00000001410CA130
void sub_00000001410CA130(Object_1410CA130* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (pArg1->n2E58)
    {
        void* pLocal1 = &pArg1->n21FF0;
        sub_00000001410CA030((Object_1410CA030*)pLocal1, pArg2, pArg3, nArg4);
    }
}
