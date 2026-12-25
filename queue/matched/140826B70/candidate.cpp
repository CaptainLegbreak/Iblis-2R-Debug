// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140826B70;
struct Object_140826B70_1;
struct Object_140826B70
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140826B70_1
{
    int n00;                            // 0x00
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70

// 0x0000000140826B70
void* sub_0000000140826B70(Object_140826B70* pArg1, void* pArg2, Object_140826B70_1* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000140344E70(pLocal1, pArg2);
    pArg1->n08 = pArg3->n00;
    return pArg1;
}
