// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D8DEC0;
struct Object_142D8DEC0_1;
struct Object_142D8DEC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                  // 0x40
};
struct Object_142D8DEC0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                  // 0x40
};

void sub_0000000142D8D070(void*, void*);   // 0x0000000142D8D070
void sub_0000000142D8DB10(void*, void*);   // 0x0000000142D8DB10
void sub_0000000142D8DB70(void*, void*);   // 0x0000000142D8DB70

// 0x0000000142D8DEC0
void* sub_0000000142D8DEC0(Object_142D8DEC0_1* pArg1, Object_142D8DEC0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000142D8DB10(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n18;
    sub_0000000142D8D070(pLocal2, &pArg2->n18);
    void* pLocal3 = &pArg1->n40;
    sub_0000000142D8DB70(pLocal3, &pArg2->n40);
    return pArg1;
}
