// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14177ED60;
struct Object_14177ED60_1;
struct Object_14177ED60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    float f18;                          // 0x18
};
struct Object_14177ED60_1
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
};

void sub_000000014177E470(void*, void*);   // 0x000000014177E470

// 0x000000014177ED60
void* sub_000000014177ED60(Object_14177ED60_1* pArg1, Object_14177ED60* pArg2)
{
    void* pLocal1 = pArg1;
    sub_000000014177E470(pLocal1, &pArg2->n00);
    pArg1->f18 = pArg2->f18;
    return pArg1;
}
