// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403977E0;
struct Object_14313A4E0;
struct Object_14313A4E0_1;
struct Object_14313A4E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14313A4E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
};

void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void sub_000000014313B660(void*, void*, unsigned char);   // 0x000000014313B660
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014313A4E0
void sub_000000014313A4E0(Object_14313A4E0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    Object_14313A4E0_1 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_00000001403977E0((Object_1403977E0*)(&pArg1->n20));
    void* pLocal5 = sub_00000001403963A0(&pArg1->n20);
    sub_000000014313B660(pLocal5, pLocal4, nLocal3);
}
