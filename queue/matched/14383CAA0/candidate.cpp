// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14383CAA0;
struct Object_14383CAA0_1;
struct Object_14383CAA0_2;
struct Object_14383CAA0_3;
struct Object_14383CAA0_4;
struct Object_14383CAA0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14383CAA0_1
{
    char _unk0x00[0x8];
    Object_14383CAA0* p08;              // 0x08
};
struct Object_14383CAA0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x1];
    char n19;                           // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                  // 0x20
};
struct Object_14383CAA0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x11];
    char n19;                           // 0x19
};
struct Object_14383CAA0_4
{
    unsigned char n00;                  // 0x00
};

void sub_000000014383C2B0(void*, void*, void*);   // 0x000000014383C2B0
bool sub_000000014383C790(void*, void*, void*);   // 0x000000014383C790
void* sub_000000014383D050(void*);   // 0x000000014383D050
void* sub_000000014383EA60(void*);   // 0x000000014383EA60
void* sub_000000014383EAF0(void*);   // 0x000000014383EAF0

// 0x000000014383CAA0
void* sub_000000014383CAA0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14383CAA0_1* pLocal1 = (Object_14383CAA0_1*)sub_000000014383EA60(pArg1);
    void* pLocal2 = sub_000000014383EAF0(pArg1);
    Object_14383CAA0_2* pLocal3 = (Object_14383CAA0_2*)pLocal1->p08->p08;
    void* pLocal4 = pLocal1->p08;
    Object_14383CAA0_3* pLocal5 = (Object_14383CAA0_3*)pLocal1->p08;
    while (!pLocal3->n19)
    {
        void* pLocal6 = sub_000000014383D050(&pLocal3->n20);
        if (sub_000000014383C790(pLocal2, pLocal6, pArg3))
        {
            pLocal3 = (Object_14383CAA0_2*)pLocal3->p10;
        }
        else
        {
            if (pLocal5->n19 && sub_000000014383C790(pLocal2, pArg3, pLocal6))
            {
                pLocal5 = (Object_14383CAA0_3*)pLocal3;
            }
            pLocal4 = pLocal3;
            pLocal3 = (Object_14383CAA0_2*)pLocal3->p00;
        }
    }
    pLocal3 = pLocal5->n19 ? (Object_14383CAA0_2*)pLocal1->p08->p08 : (Object_14383CAA0_2*)pLocal5->p00;
    while (!pLocal3->n19)
    {
        if (sub_000000014383C790(sub_000000014383EAF0(pArg1), pArg3, &((Object_14383CAA0_4*)sub_000000014383D050(&pLocal3->n20))->n00))
        {
            pLocal5 = (Object_14383CAA0_3*)pLocal3;
            pLocal3 = (Object_14383CAA0_2*)pLocal3->p00;
        }
        else
        {
            pLocal3 = (Object_14383CAA0_2*)pLocal3->p10;
        }
    }
    sub_000000014383C2B0(pArg2, &pLocal4, &pLocal5);
    return pArg2;
}
