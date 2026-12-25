// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411A8200;
struct Object_1411A8200
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000141096AE0(void*);   // 0x0000000141096AE0
void* sub_0000000141097010(void*);   // 0x0000000141097010
void* sub_0000000141194F50(void*, void*);   // 0x0000000141194F50
void* sub_000000014121A630(void*);   // 0x000000014121A630

// 0x00000001411A8200
void sub_00000001411A8200(Object_1411A8200* pArg1, void* pArg2)
{
    sub_0000000141096AE0(pArg1);
    void* pLocal1 = sub_0000000141097010(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)32, pLocal1);
    void* pLocal3 = sub_000000014121A630(pArg2);
    sub_0000000141194F50(pLocal2, pLocal3);
    pArg1->n40 = 1;
}
