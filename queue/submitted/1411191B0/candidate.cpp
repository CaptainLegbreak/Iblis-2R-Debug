// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411191B0;
struct Object_1411191B0_1;
struct Object_1411191B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1411191B0
{
    char _unk0x00[0x230];
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_0000000141101300(void*, void*);   // 0x0000000141101300
void sub_000000014110A460(void*);   // 0x000000014110A460
bool sub_0000000141116230(void*, void*);   // 0x0000000141116230
void* sub_0000000141119A10(void*);   // 0x0000000141119A10

// 0x00000001411191B0
unsigned char sub_00000001411191B0(Object_1411191B0_1* pArg1, void* pArg2)
{
    Object_1411191B0 tLocal1;
    void* pLocal2 = sub_0000000141101300(&tLocal1, sub_0000000141119A10(&pArg1->n08));
    void* pLocal3 = *(void**)sub_0000000140352180(pArg2);
    bool bLocal4 = sub_0000000141116230(pLocal2, pLocal3);
    sub_000000014110A460(&tLocal1);
    return bLocal4;
}
