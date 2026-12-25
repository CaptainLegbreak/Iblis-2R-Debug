// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B40090;
struct Object_144B40090_1;
struct Object_144B40090_2;
struct Object_144B40090
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    void* p18;                          // 0x18
};
struct Object_144B40090_1
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};
struct Object_144B40090_2
{
    Object_144B40090_1* p00;            // 0x00
};

void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50

// 0x0000000144B40090
void sub_0000000144B40090(Object_144B40090* pArg1)
{
    Object_144B40090_2* pLocal1 = (Object_144B40090_2*)sub_0000000144B43B50(&pArg1->n08);
    void* pLocal2 = pLocal1->p00->p78;
    void* pLocal3 = pArg1->p18;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pLocal3);
}
