// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141119270;
struct Object_141119270
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_0000000141101420(void*, void*);   // 0x0000000141101420
void sub_000000014110A490(void*);   // 0x000000014110A490
bool sub_0000000141116310(void*, void*);   // 0x0000000141116310
void* sub_0000000141119A20(void*);   // 0x0000000141119A20

// 0x0000000141119270
bool sub_0000000141119270(Object_141119270* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = sub_0000000141101420(&pLocal1, sub_0000000141119A20(&pArg1->n08));
    void* pLocal3 = *(void**)sub_0000000140352180(pArg2);
    bool bLocal4 = sub_0000000141116310(pLocal2, pLocal3);
    sub_000000014110A490(&pLocal1);
    return bLocal4;
}
