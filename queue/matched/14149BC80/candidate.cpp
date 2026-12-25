// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14149BC80)(void*, int);
struct Object_14149BC80;
struct Object_14149BC80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001410E20F0(void*);   // 0x00000001410E20F0
void* sub_000000014149A4D0(void*);   // 0x000000014149A4D0
void* sub_000000014149C0C0(void*);   // 0x000000014149C0C0

// 0x000000014149BC80
void sub_000000014149BC80(Object_14149BC80* pArg1, void* pArg2, void* pArg3)
{
    Fn_14149BC80 pLocal1 = *(Fn_14149BC80*)sub_000000014149C0C0(&pArg1->n08);
    int nLocal2 = *(int*)sub_00000001410E20F0(pArg3);
    void* pLocal3 = sub_000000014149A4D0(pArg2);
    pLocal1(pLocal3, nLocal2);
}
