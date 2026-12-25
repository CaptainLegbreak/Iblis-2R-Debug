// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457F7480;
struct Object_1457F7480_1;
struct Object_1457F7480_1
{
    char _unk0x00[0x8];
};
struct Object_1457F7480
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    Object_1457F7480_1 tB0;                 // 0xB0
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    int nE8;                                // 0xE8
    char _unk0xEC[0x4];
    unsigned char nF0;                      // 0xF0
};

extern char g_00000001494AE4B0[];   // 0x00000001494AE4B0
extern char g_00000001494AE4F8[];   // 0x00000001494AE4F8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140A19870(void*);   // 0x0000000140A19870
void* sub_000000014577DC90(void*, void*);   // 0x000000014577DC90
bool sub_000000014577EF60(void*);   // 0x000000014577EF60
void* sub_000000014577F0C0(void*);   // 0x000000014577F0C0
void* sub_00000001457AA1F0(void*);   // 0x00000001457AA1F0
void sub_00000001457F8270(void*, void*);   // 0x00000001457F8270
void* sub_00000001457F9A10(void*);   // 0x00000001457F9A10
void* sub_00000001457F9A90(void*);   // 0x00000001457F9A90
void* sub_00000001457F9AB0(void*);   // 0x00000001457F9AB0

// 0x00000001457F7480
void* sub_00000001457F7480(Object_1457F7480* pArg1, void* pArg2, Buffer* pArg3, Buffer* pArg4, Buffer* pArg5, int nArg6, void* pArg7, Object_1457F7480_1* pArg8)
{
    sub_00000001457F9A90(pArg1);
    sub_00000001457F9AB0(&pArg1->p08);
    pArg1->p00 = g_00000001494AE4B0;
    pArg1->p08 = g_00000001494AE4F8;
    void* pLocal1 = &pArg1->n10;
    sub_000000014577DC90(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n20;
    sub_000000014577DC90(pLocal2, pArg7);
    void* pLocal3 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal3, pArg3);
    void* pLocal4 = &pArg1->n58;
    D2Value1414FAA90Strc(pLocal4, pArg4);
    void* pLocal5 = &pArg1->n80;
    D2Value1414FAA90Strc(pLocal5, pArg5);
    pArg1->nA8 = nArg6;
    pArg1->tB0 = *pArg8;
    sub_0000000140A19870(&pArg1->nB8);
    sub_0000000140A19870(&pArg1->nC8);
    sub_00000001457F9A10(&pArg1->nD8);
    pArg1->nE8 = 0;
    sub_00000001457AA1F0(&pArg1->nF0);
    if (sub_000000014577EF60(&pArg1->n20))
        sub_00000001457F8270(pArg1, sub_000000014577F0C0(&pArg1->n20));
    FreeBuffer(*pArg3);
    FreeBuffer(*pArg4);
    FreeBuffer(*pArg5);
    return pArg1;
}
