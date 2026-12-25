// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145013D20;
struct Object_144FD33E0;
struct Object_144FD33E0_1;
struct Object_144FD33E0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x13F];
    unsigned char n150;                 // 0x150
};
struct Object_144FD33E0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000144FD52C0(void*, void*, void*);   // 0x0000000144FD52C0
void* sub_0000000144FF1C90(void*);   // 0x0000000144FF1C90
void* sub_0000000144FF1E50(void*);   // 0x0000000144FF1E50
void* sub_0000000145013D20(Object_145013D20*, void*);   // 0x0000000145013D20

// 0x0000000144FD33E0
void* sub_0000000144FD33E0(Object_144FD33E0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal2 = &pArg1->n10;
    void* pLocal3 = sub_0000000144FF1C90(pArg3);
    void* pLocal4 = sub_0000000144FF1E50(pArg2);
    void* pLocal1 = sub_0000000144FD52C0(pLocal2, pLocal4, pLocal3);
    void* pLocal5 = &pArg1->n150;
    void* pLocal6 = (void*)0x415B46A5BE8B219ULL;
    ((Object_144FD33E0_1*)sub_0000000145013D20((Object_145013D20*)pLocal5, &pLocal6))->p00 = pLocal1;
    return pLocal1;
}
