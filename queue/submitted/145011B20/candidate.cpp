// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145127C90;
struct Object_145011B20;
struct Object_145011B20
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x37];
    void* p70;                          // 0x70
    char _unk0x78[0x10];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                  // 0xA8
};
struct Interface_145011B20
{
    virtual void vf0();
    virtual void vf1(void*);
};

extern char g_00000001493822E0[];   // 0x00000001493822E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014500F520(void*);   // 0x000000014500F520
void sub_0000000145011590(void*);   // 0x0000000145011590
void sub_0000000145127C90(Object_145127C90*);   // 0x0000000145127C90

// 0x0000000145011B20
void sub_0000000145011B20(Object_145011B20* pArg1)
{
    pArg1->p00 = g_00000001493822E0;
    ((Interface_145011B20*)pArg1->p70)->vf1(pArg1);
    sub_0000000145011590(&pArg1->nA8);
    sub_000000014500F520(&pArg1->n88);
    FreeBuffer(*(Buffer*)(&pArg1->n38));
    sub_0000000145127C90((Object_145127C90*)pArg1);
}
