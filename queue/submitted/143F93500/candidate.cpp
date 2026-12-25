// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_000000014036B040();   // 0x000000014036B040
void sub_00000001416D3B80(void*, void*);   // 0x00000001416D3B80
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x0000000143F93500
void sub_0000000143F93500(void* pArg1)
{
    void* pLocal1 = !sub_000000014036B040() ? (void*)"endgame2" : (void*)"endgame";
    Buffer tLocal2;
    sub_000000014376CC50(&tLocal2, (void*)"%s\\Palette\\%s\\pal.dat", "data\\global", pLocal1);
    Buffer tLocal3;
    sub_000000014376CC50(&tLocal3, (void*)"%s\\Palette\\%s\\pal.pl2", "data\\global", pLocal1);
    void* pLocal4 = sub_000000014033DC20(&tLocal3);
    void* pLocal5 = sub_000000014033DC20(&tLocal2);
    sub_00000001416D3B80(pLocal5, pLocal4);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal2);
}
