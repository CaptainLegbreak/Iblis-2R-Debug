// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432AB5E0;
struct Object_1432AB5E0
{
    void* p00;                          // 0x00
};

void sub_00000001432AA7B0(void*, void*, void*, unsigned char);   // 0x00000001432AA7B0
void sub_00000001432AC3D0(void*, void*, void*, void*);   // 0x00000001432AC3D0
void sub_00000001432B86B0(void*);   // 0x00000001432B86B0

// 0x00000001432AB5E0
void sub_00000001432AB5E0(Object_1432AB5E0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001432AA7B0(pArg1, pArg2, pArg3, nLocal1);
    sub_00000001432B86B0(pArg1);
    sub_00000001432AC3D0(pArg1, pArg1->p00, pArg2, pArg3);
}
