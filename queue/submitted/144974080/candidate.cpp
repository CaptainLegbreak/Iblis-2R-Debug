// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144974080;
struct Object_144974080_1;
struct Object_144974080
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_144974080_1
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

void sub_0000000144973B60(void*, void*);   // 0x0000000144973B60
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x0000000144974080
void* sub_0000000144974080(Object_144974080* pArg1, Object_144974080_1* pArg2)
{
    sub_0000000144973B60(pArg1, pArg2);
    void* pLocal1 = &pArg1->n98;
    sub_0000000144B4B1C0(pLocal1, &pArg2->n98);
    return pArg1;
}
