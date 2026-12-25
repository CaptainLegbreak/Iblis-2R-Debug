// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140384120;
struct Object_140384120_1;
struct Object_141589AF0;
struct Object_141589AF0_1;
struct Object_141589AF0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_141589AF0
{
    Object_141589AF0_1* p00;                // 0x00
    Object_140384120_1* p08;                // 0x08
};
struct Object_140384120
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149A10218[];   // 0x0000000149A10218
void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000140F47F50(void*, void*, void*);   // 0x0000000140F47F50
bool sub_0000000141584510(void*, void*, void*, void*);   // 0x0000000141584510

// 0x0000000141589AF0
bool sub_0000000141589AF0(Object_141589AF0* pArg1, ...)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    Object_140384120 tLocal3;
    Object_140384120* pLocal4 = &tLocal3;
    void* pLocal5 = Handle_141293D00(pLocal4, pArg1->p08);
    Buffer tLocal6;
    void* pLocal7 = sub_000000014033DC20(sub_0000000140F47F50(&tLocal6, pLocal5, pLocal2));
    void* pLocal8 = sub_000000014033DC20(&pArg1->p00->n00);
    bool bLocal9 = sub_0000000141584510(g_0000000149A10218, (void*)"Failed to initialize DSP node!", &pLocal8, &pLocal7);
    FreeBuffer(tLocal6);
    return bLocal9;
}
