// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140CC39D0)(void*, int);
struct Object_140CC39D0;
struct Object_140CC39D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140638720(void*);   // 0x0000000140638720
void* sub_0000000140CC2A50(void*);   // 0x0000000140CC2A50
void* sub_0000000140CC3BE0(void*);   // 0x0000000140CC3BE0

// 0x0000000140CC39D0
void sub_0000000140CC39D0(Object_140CC39D0* pArg1, void* pArg2, void* pArg3)
{
    Fn_140CC39D0 pLocal1 = *(Fn_140CC39D0*)sub_0000000140CC3BE0(&pArg1->n08);
    int nLocal2 = *(int*)sub_0000000140CC2A50(pArg3);
    void* pLocal3 = *(void**)sub_0000000140638720(pArg2);
    pLocal1(pLocal3, nLocal2);
}
