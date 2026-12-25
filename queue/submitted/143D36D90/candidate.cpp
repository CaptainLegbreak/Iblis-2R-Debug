// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D36D90;
struct Object_143D36D90
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
void* sub_0000000143D4C410(void*, void*);   // 0x0000000143D4C410

// 0x0000000143D36D90
void* sub_0000000143D36D90(void* pArg1, void* pArg2)
{
    Object_143D36D90* pLocal1 = (Object_143D36D90*)sub_0000000142F13BD0(pArg2);
    for (; pLocal1 != sub_0000000142F14380(pArg2); pLocal1 = (Object_143D36D90*)(&pLocal1->n08))
    {
        if (pLocal1->p00 == pArg1)
        {
            return sub_0000000143D4C410(pArg2, pLocal1);
        }
    }
}
