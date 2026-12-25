// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DC1E50;
struct Object_140DC1E50
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

bool sub_0000000140DC47A0(void**, void*);   // 0x0000000140DC47A0

// 0x0000000140DC1E50
void* sub_0000000140DC1E50(Object_140DC1E50* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140DC1E50*)(&pArg1->n08))
    {
        if (sub_0000000140DC47A0(&pArg3, pArg1->p00))
        {
            break;
        }
    }
    return pArg1;
}
