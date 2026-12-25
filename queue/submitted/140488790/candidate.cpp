// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B00B0;
struct Object_140488790;
struct Object_140488790
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
};

extern char g_0000000145BF1FF8[];   // 0x0000000145BF1FF8
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0

// 0x0000000140488790
void* Object_140488A50(Object_140488790* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530((Object_1415B00B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145BF1FF8;
    pArg1->n88 = 0;
    pArg1->n8C = 0;
    return pArg1;
}
