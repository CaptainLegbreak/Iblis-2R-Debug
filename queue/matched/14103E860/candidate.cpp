// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct TextureCache;
struct Buffer
{
    char _unk0x00[0xC0];
};
struct TextureCache
{
    void* FindOrLoadTexture(void*, void*);   // 0x0000000142D775A0
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_000000014038F960();   // 0x000000014038F960

// 0x000000014103E860
void* sub_000000014103E860(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    int nLocal2;
    sub_0000000140354F20(&tLocal1, pArg2, sub_0000000140335370(&nLocal2));
    TextureCache* pLocal3 = (TextureCache*)sub_000000014038F960();
    void* pLocal4 = sub_000000014033DC20(&tLocal1);
    pLocal3->FindOrLoadTexture(pArg1, pLocal4);
    FreeBuffer(tLocal1);
    return pArg1;
}
