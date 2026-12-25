// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D181F0;
struct Object_143D181F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
};

extern char g_0000000148612F78[];   // 0x0000000148612F78
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000143D18430(void*);   // 0x0000000143D18430

// 0x0000000143D181F0
void* sub_0000000143D181F0(Object_143D181F0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, Buffer* pArg7, Buffer* pArg8, Buffer* pArg9, Buffer* pArg10, Buffer* pArg11, Buffer* pArg12)
{
    sub_0000000143D18430(pArg1);
    pArg1->p00 = g_0000000148612F78;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    pArg1->p20 = pArg5;
    pArg1->n28 = nArg6;
    void* pLocal1 = &pArg1->n30;
    sub_0000000140335390(pLocal1, sub_00000001403352C0(pArg7));
    void* pLocal2 = &pArg1->n58;
    sub_0000000140335390(pLocal2, sub_00000001403352C0(pArg8));
    void* pLocal3 = &pArg1->n80;
    sub_0000000140335390(pLocal3, sub_00000001403352C0(pArg9));
    void* pLocal4 = &pArg1->nA8;
    sub_0000000140335390(pLocal4, sub_00000001403352C0(pArg10));
    void* pLocal5 = &pArg1->nD0;
    sub_0000000140335390(pLocal5, sub_00000001403352C0(pArg11));
    void* pLocal6 = &pArg1->nF8;
    sub_0000000140335390(pLocal6, sub_00000001403352C0(pArg12));
    FreeBuffer(*pArg7);
    FreeBuffer(*pArg8);
    FreeBuffer(*pArg9);
    FreeBuffer(*pArg10);
    FreeBuffer(*pArg11);
    FreeBuffer(*pArg12);
    return pArg1;
}
