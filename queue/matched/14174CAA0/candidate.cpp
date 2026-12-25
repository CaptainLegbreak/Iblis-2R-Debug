// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14174CAA0;
struct Object_14174CAA0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141791010(void*);   // 0x0000000141791010
void* sub_0000000141798570(void*, void*);   // 0x0000000141798570

// 0x000000014174CAA0
void* sub_000000014174CAA0(Object_14174CAA0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    float fLocal2 = 0.5f;
    sub_0000000141798570(pLocal1, &fLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141791010(&pArg1->n48);
}
