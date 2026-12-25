// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14524F370;
struct Object_14524F370_1;
struct Object_14524F370_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_14524F370
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    Object_14524F370_1* p78;                // 0x78
    unsigned char n80;                      // 0x80
    char _unk0x81[0x2F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x67];
    unsigned char n118;                     // 0x118
};

extern char g_00000001493B10A0[];   // 0x00000001493B10A0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140366F40(void*);   // 0x0000000140366F40
void sub_0000000140477370(void*);   // 0x0000000140477370
// iblis: differs a destructor, called for a part of the object
void sub_000000014524ED40(void*);   // 0x000000014524ED40
void sub_000000014524EDD0(void*);   // 0x000000014524EDD0
void sub_000000014524F350(void*);   // 0x000000014524F350
void* sub_0000000145266EC0(void*, void*);   // 0x0000000145266EC0
void sub_000000014586B6C0(void*);   // 0x000000014586B6C0

// 0x000000014524F370
void sub_000000014524F370(Object_14524F370* pArg1)
{
    pArg1->p00 = g_00000001493B10A0;
    void* pLocal1 = &pArg1->nB0;
    sub_0000000145266EC0(pLocal1, &pArg1->n80);
    pArg1->p78->Slot2(&pArg1->nB0);
    sub_0000000140366F40(&pArg1->n118);
    sub_000000014586B6C0(&pArg1->nB0);
    FreeBuffer(*(Buffer*)(&pArg1->n80));
    sub_0000000140477370(&pArg1->n58);
    sub_000000014524ED40(&pArg1->n30);
    sub_000000014524EDD0(&pArg1->n08);
    sub_000000014524F350(pArg1);
}
