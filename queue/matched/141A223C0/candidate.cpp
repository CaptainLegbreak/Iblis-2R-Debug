// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A223C0;
struct Object_141A223C0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A223C0
void sub_0000000141A223C0(Object_141A223C0* pArg1)
{
    void* pLocal1 = pArg1->p28;
    sub_00000001437D56D0(pLocal1);
    void* pLocal2 = pArg1->p38;
    sub_00000001437D56D0(pLocal2);
}
