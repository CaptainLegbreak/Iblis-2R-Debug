// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14198EB50;
struct Object_14198EB50_1;
struct Object_14198EB50
{
    int _unk0x00[33];
};
struct Object_14198EB50_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void* sub_0000000141992230(void*, void*);   // 0x0000000141992230

// 0x000000014198EB50
void* sub_000000014198EB50(void* pArg1, void* pArg2)
{
    Object_14198EB50_1* pLocal1 = (Object_14198EB50_1*)sub_0000000141992230(pArg1, pArg2);
    *(Object_14198EB50*)pLocal1 = *(Object_14198EB50*)pArg2;
    return &pLocal1->n88;
}
