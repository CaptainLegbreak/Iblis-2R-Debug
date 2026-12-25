// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14498E3D0;
struct Object_14498E3D0
{
    char _unk0x00[0x208];
    unsigned char n208;                 // 0x208
};

void* sub_00000001449C1790(void*);   // 0x00000001449C1790
void sub_00000001449EEA50(void*, void*, void*);   // 0x00000001449EEA50

// 0x000000014498E3D0
void* sub_000000014498E3D0(Object_14498E3D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n208;
    sub_00000001449EEA50(pLocal1, pArg2, sub_00000001449C1790(pArg3));
    return pArg2;
}
