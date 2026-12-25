// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_1408F2230;
struct Object_1408F2230
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    int n38;                            // 0x38
};

extern char g_0000000145CB6334[];   // 0x0000000145CB6334
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90

// 0x00000001408F2230
void sub_00000001408F2230(Object_1408F2230* pArg1)
{
    pArg1->p00 = 0;
    sub_0000000140387B90((LootFilterString*)(&pArg1->n10), g_0000000145CB6334);
    pArg1->n38 = 0;
}
