// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14129F400;
struct Object_14129F400_1;
struct Object_14129F400
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14129F400_1
{
    int n00;                            // 0x00
};

void sub_00000001412A06F0(void*, void*);   // 0x00000001412A06F0

// 0x000000014129F400
void* sub_000000014129F400(Object_14129F400* pArg1, Object_14129F400_1* pArg2, void* pArg3)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001412A06F0(pLocal1, pArg3);
    return pArg1;
}
