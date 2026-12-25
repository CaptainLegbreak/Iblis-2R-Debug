// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140470180;
struct Object_140470180_1;
struct Object_140470180
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_140470180_1
{
    int n00;                            // 0x00
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0

// 0x0000000140470180
void* sub_0000000140470180(Object_140470180* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = ((Object_140470180_1*)sub_0000000140472AD0(pArg3))->n00;
    return pArg1;
}
