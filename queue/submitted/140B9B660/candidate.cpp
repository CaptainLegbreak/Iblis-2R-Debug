// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B9B660;
struct Object_140B9B660
{
    void* p00;                          // 0x00
};

int sub_0000000140C87460(void*);   // 0x0000000140C87460

// 0x0000000140B9B660
void sub_0000000140B9B660(void* pArg1, void* pArg2)
{
    Object_140B9B660* pLocal1 = (Object_140B9B660*)pArg2;
    if (sub_0000000140C87460(pArg1))
    {
        pLocal1->p00 = pArg1;
    }
}
