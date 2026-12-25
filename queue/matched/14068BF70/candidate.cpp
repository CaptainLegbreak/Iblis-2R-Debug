// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068BF70;
struct Object_14068BF70
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001406713D0(void*, void*);   // 0x00000001406713D0
void sub_000000014067EB60(void*, void*);   // 0x000000014067EB60
void* sub_0000000140681710(void*);   // 0x0000000140681710

// 0x000000014068BF70
void sub_000000014068BF70(Object_14068BF70* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406713D0(&pArg1->n00, &pArg2);
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140681710(&pArg1->n00);
        sub_000000014067EB60(pLocal2, pLocal1);
    }
}
