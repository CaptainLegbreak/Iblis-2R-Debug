// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144910590;
struct Object_144910590
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};

void sub_00000001448C3DF0(void*, void*, void*);   // 0x00000001448C3DF0
void* sub_00000001448F7720(void*);   // 0x00000001448F7720

// 0x0000000144910590
void sub_0000000144910590(Object_144910590* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7720(&pArg1->n30);
    sub_00000001448C3DF0(pLocal1, &pArg1->n08, pLocal2);
}
