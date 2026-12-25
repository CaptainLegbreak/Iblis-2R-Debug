// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144911490;
struct Object_144911490
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};

void sub_00000001448C6AC0(void*, void*, void*, void*);   // 0x00000001448C6AC0
void* sub_00000001448F7720(void*);   // 0x00000001448F7720

// 0x0000000144911490
void sub_0000000144911490(Object_144911490* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7720(&pArg1->n30);
    sub_00000001448C6AC0(pLocal1, pArg2, &pArg1->n08, pLocal2);
}
