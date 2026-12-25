// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141551C30;
struct Object_141551C30_1;
struct Object_141551C30_1
{
    void* _unk0x00[3];
};
struct Object_141551C30
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
    char _unk0x50[0x1F0];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x57];
    unsigned char n298;                     // 0x298
};

void* sub_000000014149D1E0();   // 0x000000014149D1E0
void* sub_000000014149FA20(void*, void*, void*, void*, unsigned short);   // 0x000000014149FA20
void sub_00000001414DAA10(void**);   // 0x00000001414DAA10
void* Element_140F13910(void*, void*);   // 0x00000001414DAAA0
void* sub_00000001414DAB20(void*, void*, void*);   // 0x00000001414DAB20
void sub_00000001414DDDB0(void*);   // 0x00000001414DDDB0
void* sub_000000014152D0A0(void*, void*);   // 0x000000014152D0A0
void* sub_0000000141555270(void*, void*);   // 0x0000000141555270
void* sub_00000001415552E0(void*, void*);   // 0x00000001415552E0

// 0x0000000141551C30
void sub_0000000141551C30(Object_141551C30* pArg1, void* pArg2, void* pArg3, unsigned int nArg4)
{
    void* pLocal1 = sub_000000014149D1E0();
    void* pLocal2 = pArg1->p48;
    void* pLocal3;
    void* pLocal4 = sub_000000014149FA20(pLocal1, &pLocal3, pArg2, pLocal2, (unsigned short)nArg4);
    void* pLocal5 = &pArg1->n240;
    Element_140F13910(sub_0000000141555270(pLocal5, (void*)(long long)(int)nArg4), pLocal4);
    sub_00000001414DAA10(&pLocal3);
    void* pLocal6 = &pArg1->n240;
    void* pLocal7 = sub_0000000141555270(pLocal6, (void*)(long long)(int)nArg4);
    Object_141551C30_1 tLocal8;
    void* pLocal9 = sub_00000001414DAB20(pLocal7, &tLocal8, pArg3);
    void* pLocal10 = &pArg1->n298;
    sub_000000014152D0A0(sub_00000001415552E0(pLocal10, (void*)(long long)(int)nArg4), pLocal9);
    sub_00000001414DDDB0(&tLocal8);
}
