// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1405F9E90)(void*, void*);
struct IAllocator_415AEB00;
struct Object_1405F9E90;
struct Object_1405FCA60;
struct Unk_1401979B0_Cache;
struct Object_1405F9E90
{
    char _unk0x00[0x20];
    Fn_1405F9E90 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_1405F9E90* pVtbl;                // 0x00
};

extern Unk_1401979B0_Cache* g_0000000149E81628;   // 0x0000000149E81628
extern void* g_0000000149E81630;   // 0x0000000149E81630
extern Object_1405FCA60* g_0000000149E81638;   // 0x0000000149E81638
void TEXT_FreeTextBox(void*);   // 0x00000001405FB9C0
void sub_0000000140B00A30(Unk_1401979B0_Cache*);   // 0x0000000140B00A30
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001405F9E90
void sub_00000001405F9E90()
{
    if (g_0000000149E81628)
    {
        sub_0000000140B00A30(g_0000000149E81628);
        g_0000000149E81628 = nullptr;
    }
    if (g_0000000149E81630)
    {
        TEXT_FreeTextBox(g_0000000149E81630);
        g_0000000149E81630 = nullptr;
    }
    if (g_0000000149E81638)
    {
        TEXT_FreeTextBox(g_0000000149E81638);
        IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
        Fn_1405F9E90 pLocal2 = pLocal1->pVtbl->p20;
        Object_1405FCA60* pLocal3 = g_0000000149E81638;
        pLocal2(pLocal1, pLocal3);
        g_0000000149E81638 = nullptr;
    }
}
