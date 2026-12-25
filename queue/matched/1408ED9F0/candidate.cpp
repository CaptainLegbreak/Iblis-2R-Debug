// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_1408EDDF0;
struct Object_1408ED9F0;
struct Object_1408ED9F0
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                  // 0x90
};

extern char g_0000000145CB6031[];   // 0x0000000145CB6031
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_00000001408EDB70(Object_1408EDDF0*);   // 0x00000001408EDB70

// 0x00000001408ED9F0
void sub_00000001408ED9F0(Object_1408ED9F0* pArg1, int nArg2)
{
    if (pArg1->n88 != nArg2)
    {
        pArg1->n88 = nArg2;
        sub_0000000140387B90((LootFilterString*)(&pArg1->n90), g_0000000145CB6031);
        sub_00000001408EDB70((Object_1408EDDF0*)pArg1);
    }
}
