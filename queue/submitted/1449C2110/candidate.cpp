// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449C2110;
struct Object_1449C2110
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    void* p50;                          // 0x50
};

void sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280
void* sub_0000000144810180(void*);   // 0x0000000144810180
void* sub_0000000144993A50(void*);   // 0x0000000144993A50
void sub_0000000144DDE120(void*, void*);   // 0x0000000144DDE120

// 0x00000001449C2110
void* sub_00000001449C2110(Object_1449C2110* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    sub_0000000144DDE120(pLocal1, sub_0000000144993A50(pArg2));
    void* pLocal2 = &pArg1->n28;
    sub_0000000140C8B280(pLocal2, sub_0000000144810180(pArg3));
    pArg1->p50 = pArg4;
    return pArg1;
}
