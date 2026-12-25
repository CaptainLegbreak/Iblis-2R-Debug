// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418D6A60;
struct Object_1418D6A60_1;
struct Object_1418D6A60
{
    void* p00;                          // 0x00
};
struct Object_1418D6A60_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001418D1AD0(void*, void*);   // 0x00000001418D1AD0

// 0x00000001418D6A60
void* sub_00000001418D6A60(Object_1418D6A60* pArg1, unsigned long long nArg2, Object_1418D6A60_1* pArg3)
{
    if (sub_00000001418D1AD0(pArg1, (void*)nArg2))
    {
        void* pLocal1 = pArg1->p00;
        pArg1->p00 = (void**)pArg1->p00 + (nArg2);
        pArg3->n00 = 1;
        return pLocal1;
    }
    else
    {
        pArg3->n00 = 0;
        return 0;
    }
}
