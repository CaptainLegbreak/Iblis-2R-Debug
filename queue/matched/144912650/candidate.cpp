// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144912650;
struct Object_144912650
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                  // 0x48
};

void sub_00000001448C6BE0(void*, void*, void*, void*);   // 0x00000001448C6BE0
void* sub_00000001448F7720(void*);   // 0x00000001448F7720

// 0x0000000144912650
void sub_0000000144912650(Object_144912650* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7720(&pArg1->n48);
    sub_00000001448C6BE0(pLocal1, pArg2, &pArg1->n08, pLocal2);
}
