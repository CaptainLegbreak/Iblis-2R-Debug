// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448C6520;
struct Object_144914720;
struct Object_144914720
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void sub_00000001448C6520(Object_1448C6520*, int*, void*, void*);   // 0x00000001448C6520

// 0x0000000144914720
void sub_0000000144914720(Object_144914720* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001448C6520((Object_1448C6520*)pLocal1, (int*)pArg2, pArg3, &pArg1->n08);
}
