// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_1408EDDF0;
struct Object_1408EDA50;
struct Object_1408EDA50
{
    char _unk0x00[0x8C];
    int n8C;                            // 0x8C
    unsigned char n90;                  // 0x90
};

extern char g_0000000145CB6032[];   // 0x0000000145CB6032
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_00000001408EDB70(Object_1408EDDF0*);   // 0x00000001408EDB70

// 0x00000001408EDA50
void sub_00000001408EDA50(Object_1408EDA50* pArg1, int nArg2)
{
    if (pArg1->n8C != nArg2)
    {
        pArg1->n8C = nArg2;
        sub_0000000140387B90((LootFilterString*)(&pArg1->n90), g_0000000145CB6032);
        sub_00000001408EDB70((Object_1408EDDF0*)pArg1);
    }
}
