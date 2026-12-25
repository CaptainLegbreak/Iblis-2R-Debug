// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C5F800;
struct Object_143C5F800_1;
struct Object_143C5F800
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x97];
    int n98;                            // 0x98
};
struct Object_143C5F800_1
{
    char _unk0x00[0x98];
    int n98;                            // 0x98
};

void sub_0000000140FAFD70(void*, void*);   // 0x0000000140FAFD70

// 0x0000000143C5F800
void* sub_0000000143C5F800(Object_143C5F800_1* pArg1, Object_143C5F800* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140FAFD70(pLocal1, &pArg2->n00);
    pArg1->n98 = pArg2->n98;
    return pArg1;
}
