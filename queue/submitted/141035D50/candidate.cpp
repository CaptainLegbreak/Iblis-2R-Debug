// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141035D50;
struct Object_141035D50_1;
struct Object_141035D50
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_141035D50_1
{
    int n00;                            // 0x00
};

void* sub_0000000141039000(void*, void*);   // 0x0000000141039000

// 0x0000000141035D50
void* sub_0000000141035D50(void* pArg1, Object_141035D50_1* pArg2)
{
    Object_141035D50* pLocal1 = (Object_141035D50*)sub_0000000141039000(pArg1, pArg2);
    pLocal1->n00 = pArg2->n00;
    return &pLocal1->n08;
}
