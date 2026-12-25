// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142D8A540;
struct Object_142D8A540_1;
struct Object_142D8A540_2;
struct Object_142D8A540_2
{
    char _unk0x00[0x8];
};
struct Object_142D8A540_1
{
    char _unk0x00[0x8];
};
struct Object_142D8A540
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_0000000142D81770(void*, void*);   // 0x0000000142D81770
void* sub_0000000142D82880(void*, void*);   // 0x0000000142D82880
void* sub_0000000142D82B30(void*, void*, void*);   // 0x0000000142D82B30
void* sub_0000000142D8D650(void*, void*);   // 0x0000000142D8D650
void* sub_0000000142D94C40(void*, void*);   // 0x0000000142D94C40
void* sub_0000000142D971E0(void*, void*, void*, void*);   // 0x0000000142D971E0
void* sub_0000000142D98200(void*, void*, void*);   // 0x0000000142D98200
void* sub_0000000142D99210(void*, void*);   // 0x0000000142D99210

// 0x0000000142D8A540
void* sub_0000000142D8A540(void* pArg1, void* pArg2, void** pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142D82880(&nLocal2, sub_0000000142D94C40(pArg1, &nLocal1));
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000140335370(&nLocal3);
    void* pLocal5 = *pArg3;
    Buffer tLocal6;
    sub_0000000140354F20(&tLocal6, pLocal5, pLocal4);
    Object_142D8A540 tLocal7;
    sub_0000000142D98200(pArg1, &tLocal7, &tLocal6);
    FreeBuffer(tLocal6);
    if (tLocal7.p08)
    {
        void* pLocal8 = sub_0000000142D99210(&nLocal2, (void*)1);
        void* pLocal9 = sub_0000000140335550((void*)216, pLocal8);
        void* pLocal10 = sub_0000000140F7EAB0(pArg3);
        sub_0000000142D81770(pLocal9, pLocal10);
        sub_0000000142D971E0(pArg1, tLocal7.p00, tLocal7.p08, pLocal8);
        unsigned char nLocal11 = 1;
        Object_142D8A540_1 tLocal12;
        sub_0000000142D82B30(pArg2, sub_0000000142D8D650(&tLocal12, pLocal8), &nLocal11);
        return pArg2;
    }
    else
    {
        unsigned char nLocal13 = 0;
        Object_142D8A540_2 tLocal14;
        sub_0000000142D82B30(pArg2, sub_0000000142D8D650(&tLocal14, tLocal7.p00), &nLocal13);
        return pArg2;
    }
}
