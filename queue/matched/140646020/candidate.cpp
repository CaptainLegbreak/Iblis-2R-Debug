// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140646020;
struct Object_140646020
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140362360(void*, void*, int);   // 0x0000000140362360
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000140363840(void*);   // 0x0000000140363840

// 0x0000000140646020
void* sub_0000000140646020(void* pArg1, Object_140646020* pArg2)
{
    void* pLocal1 = sub_0000000140363840(&pArg2->n00);
    void* pLocal2 = sub_0000000140362620(&pArg2->n00);
    return sub_0000000140362360(pLocal2, pLocal1, 0);
}
