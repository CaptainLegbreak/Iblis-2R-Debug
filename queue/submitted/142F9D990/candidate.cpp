// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F9D990;
struct Object_142F9D990_1;
struct Object_142F9D990
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    void* p60;                          // 0x60
};
struct Object_142F9D990_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    void* p60;                          // 0x60
};

void sub_0000000142F9E550(void*, void*);   // 0x0000000142F9E550
void sub_0000000142F9EAA0(void*, void*);   // 0x0000000142F9EAA0

// 0x0000000142F9D990
void* sub_0000000142F9D990(Object_142F9D990_1* pArg1, Object_142F9D990* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000142F9EAA0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n20;
    sub_0000000142F9E550(pLocal2, &pArg2->n20);
    pArg1->p60 = pArg2->p60;
    return pArg1;
}
