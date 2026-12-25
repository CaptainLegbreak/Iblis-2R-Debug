// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1457FFCF0)(void*, void*);
struct Buffer;
struct Object_1457FFCF0;
struct Object_1457FFCF0_1;
struct Object_1457FFCF0_2;
struct Object_1457FFCF0_2
{
    char _unk0x00[0x20];
    Fn_1457FFCF0 p20;                       // 0x20
};
struct Object_1457FFCF0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_1457FFCF0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4C];
    unsigned char n78;                      // 0x78
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001457FFF90(void*, int, void*, void*);   // 0x00000001457FFF90
void* sub_0000000145800450(void*, void*);   // 0x0000000145800450
void* sub_0000000145802BA0(void*);   // 0x0000000145802BA0
void* sub_0000000145803170(void*, void*);   // 0x0000000145803170

// 0x00000001457FFCF0
void sub_00000001457FFCF0(Object_1457FFCF0_1* pArg1, Object_1457FFCF0* pArg2)
{
    Buffer tLocal1;
    void* pLocal2 = sub_0000000145803170(&tLocal1, pArg2);
    int nLocal3 = pArg2->n28;
    bool bLocal4 = sub_00000001457FFF90(pArg1, nLocal3, pLocal2, &pArg2->n78);
    FreeBuffer(tLocal1);
    if (!bLocal4)
    {
        Object_1457FFCF0_2** pLocal5 = (Object_1457FFCF0_2**)sub_0000000145802BA0(&pArg1->n50);
        Fn_1457FFCF0 pLocal6 = (*pLocal5)->p20;
        void* pLocal7;
        void* pLocal8 = sub_0000000145800450(pArg1, &pLocal7);
        pLocal6(pLocal5, pLocal8);
    }
}
