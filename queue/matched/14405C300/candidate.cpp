// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14405C300;
struct Object_14405C300
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x37];
    unsigned char n58;                  // 0x58
};

extern char g_00000001489F9348[];   // 0x00000001489F9348
void sub_000000014405AA90(void*);   // 0x000000014405AA90
void* sub_000000014405AC90(void*, float, float, float);   // 0x000000014405AC90

// 0x000000014405C300
void* sub_000000014405C300(Object_14405C300* pArg1)
{
    sub_000000014405AA90(pArg1);
    pArg1->p00 = g_00000001489F9348;
    void* pLocal1 = &pArg1->n20;
    sub_000000014405AC90(pLocal1, 10.0f, 22000.0f, 5000.0f);
    void* pLocal2 = &pArg1->n58;
    sub_000000014405AC90(pLocal2, 1.0f, 10.0f, 1.0f);
    return pArg1;
}
