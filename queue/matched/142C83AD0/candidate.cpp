// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C83AD0;
struct Object_142C83AD0_1;
struct Object_142C83AD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x27];
    void* p40;                          // 0x40
};
struct Object_142C83AD0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x27];
    void* p40;                          // 0x40
};

void sub_0000000142C8C010(void*, void*);   // 0x0000000142C8C010
void sub_0000000142C8C3D0(void*, void*);   // 0x0000000142C8C3D0

// 0x0000000142C83AD0
void* sub_0000000142C83AD0(Object_142C83AD0_1* pArg1, Object_142C83AD0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000142C8C3D0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n18;
    sub_0000000142C8C010(pLocal2, &pArg2->n18);
    pArg1->p40 = pArg2->p40;
    return pArg1;
}
