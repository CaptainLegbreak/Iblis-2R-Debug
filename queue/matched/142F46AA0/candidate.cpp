// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E16 : unsigned short {};
struct Object_14294F280_5;
struct Object_142F46AA0;
struct Object_142F46AA0_1;
struct Object_142F46AA0
{
    char _unk0x00[0x8F0C];
    unsigned short n8F0C;               // 0x8F0C
};
struct Object_142F46AA0_1
{
    Object_142F46AA0* p00;              // 0x00
};

bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
unsigned short sub_0000000142CAAAD0(unsigned short);   // 0x0000000142CAAAD0
unsigned short sub_0000000142CAAB70(unsigned short, unsigned short);   // 0x0000000142CAAB70

// 0x0000000142F46AA0
void sub_0000000142F46AA0(Object_142F46AA0_1* pArg1, void* pArg2, unsigned short nArg3)
{
    unsigned char nLocal1 = (E16)sub_0000000142CAAAD0(sub_0000000142CAAB70(pArg1->p00->n8F0C, nArg3)) != E16() ? true : false;
    if (sub_000000014294F280(pArg2, (Object_14294F280_5*)(&nLocal1)))
    {
        if (nLocal1)
        {
            alignas(2) unsigned short nLocal2 = (unsigned short)(pArg1->p00->n8F0C | sub_0000000142CAAAD0(nArg3));
            pArg1->p00->n8F0C = nLocal2;
            return;
        }
        pArg1->p00->n8F0C = (unsigned short)(pArg1->p00->n8F0C & ~nArg3);
    }
}
