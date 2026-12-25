// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FD5110_3;
struct Object_145013D20;
struct Object_144FD3320;
struct Object_144FD3320_1;
struct Object_144FD3320
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x13F];
    unsigned char n150;                 // 0x150
};
struct Object_144FD3320_1
{
    void* p00;                          // 0x00
};

void* sub_0000000144FD5110(Object_144FD5110_3*, void*, void*);   // 0x0000000144FD5110
void* sub_0000000144FF1C90(void*);   // 0x0000000144FF1C90
void* sub_0000000144FF1E50(void*);   // 0x0000000144FF1E50
void* sub_0000000145013D20(Object_145013D20*, void*);   // 0x0000000145013D20

// 0x0000000144FD3320
void* sub_0000000144FD3320(Object_144FD3320* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal2 = &pArg1->n10;
    void* pLocal3 = sub_0000000144FF1C90(pArg3);
    void* pLocal4 = sub_0000000144FF1E50(pArg2);
    void* pLocal1 = sub_0000000144FD5110((Object_144FD5110_3*)pLocal2, pLocal4, pLocal3);
    void* pLocal5 = &pArg1->n150;
    void* pLocal6 = (void*)0xF4E710C964490427ULL;
    ((Object_144FD3320_1*)sub_0000000145013D20((Object_145013D20*)pLocal5, &pLocal6))->p00 = pLocal1;
    return pLocal1;
}
