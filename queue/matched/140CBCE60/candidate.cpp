// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CBCE60;
struct Object_140CBCE60
{
    void** p00;                             // 0x00
    int* p08;                               // 0x08
};

extern char g_00000001499D0AE0[];   // 0x00000001499D0AE0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void sub_0000000140CB9790(void*, void*, void*, void*);   // 0x0000000140CB9790

// 0x0000000140CBCE60
void sub_0000000140CBCE60(Object_140CBCE60* pArg1, ...)
{
    int nLocal1 = *pArg1->p08;
    int nLocal2 = UnitGetClassEx(*pArg1->p00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0xD23);
    sub_0000000140CB9790(g_00000001499D0AE0, (void*)"Monster, %u, does not have unique mod, %u, but an EVENT_UNIQUE_DO is being called on it", &nLocal2, &nLocal1);
}
