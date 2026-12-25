// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140532530;
struct Object_140532530
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_0000000149965318[];   // 0x0000000149965318
void sub_0000000140529FB0(void*, void*, void*, void*);   // 0x0000000140529FB0

// 0x0000000140532530
void sub_0000000140532530(Object_140532530* pArg1, ...)
{
    sub_0000000140529FB0(g_0000000149965318, (void*)"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.", pArg1->p00, pArg1->p08);
}
