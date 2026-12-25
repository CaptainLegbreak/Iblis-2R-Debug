// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418F4660;
struct Object_1418F4660
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418F4660
void sub_00000001418F4660(Object_1418F4660* pArg1)
{
    if (pArg1->p00)
    {
        FreeMemory_140727C50(pArg1->p00);
        pArg1->p00 = 0;
    }
    pArg1->p08 = 0;
    pArg1->n10 = 0;
}
