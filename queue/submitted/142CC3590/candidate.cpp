// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC3590;
struct Object_142CC3590
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

void* sub_0000000142CBC530(void*, void*);   // 0x0000000142CBC530

// 0x0000000142CC3590
void* sub_0000000142CC3590(Object_142CC3590* pArg1)
{
    return pArg1->n20 == 1 ? sub_0000000142CBC530((void*)8388608, (void*)16777216) : (void*)2;
}
