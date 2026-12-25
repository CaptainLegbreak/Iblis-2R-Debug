// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE81A0;
struct Object_143FE81A0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x77];
    unsigned char n90;                      // 0x90
};

void* sub_000000014168F660(void*);   // 0x000000014168F660
void* sub_0000000141690200(void*, void*);   // 0x0000000141690200
float sub_0000000141691EF0(void*);   // 0x0000000141691EF0
void sub_0000000143CAD270(void*);   // 0x0000000143CAD270
void* sub_0000000143CD5D50(void*, void*);   // 0x0000000143CD5D50
void* sub_0000000143FE7040(void*);   // 0x0000000143FE7040

// 0x0000000143FE81A0
void* sub_0000000143FE81A0(Object_143FE81A0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_143FE81A0* pLocal1 = pArg1;
    sub_0000000143CD5D50(pLocal1, sub_0000000143FE7040(pArg2));
    void* pLocal2 = &pArg1->n18;
    sub_0000000141690200(pLocal2, sub_000000014168F660(pArg3));
    pArg1->n90 = nArg4;
    sub_0000000143CAD270(pArg2);
    sub_0000000141691EF0(pArg3);
    return pArg1;
}
