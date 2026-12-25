// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145236EC0;
struct Object_145236EC0_1;
struct Object_14531E770;
struct Object_145236EC0_1
{
    char _unk0x00[0x28];
};
struct Object_145236EC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493B1440[];   // 0x00000001493B1440
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_00000001406ADEC0(void*);   // 0x00000001406ADEC0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_00000001452384F0(void*, unsigned char);   // 0x00000001452384F0
void* sub_0000000145245320(void*);   // 0x0000000145245320
void* sub_0000000145245360(void*);   // 0x0000000145245360
void* sub_00000001452453B0(void*);   // 0x00000001452453B0
void* sub_0000000145245450(void*);   // 0x0000000145245450
void* sub_000000014531E770(Object_14531E770*, void*, void*, void*, unsigned short, void*, void*, void*, void*, void*);   // 0x000000014531E770

// 0x0000000145236EC0
void* sub_0000000145236EC0(Object_145236EC0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493B1440;
    Object_14531E770* pLocal1 = (Object_14531E770*)sub_0000000140335550((void*)216, &pArg1->n10);
    Object_145236EC0_1 tLocal2;
    sub_00000001452384F0(&tLocal2, *(unsigned char*)sub_00000001452453B0(pArg10));
    void* pLocal3 = sub_0000000145245360(pArg9);
    void* pLocal4 = sub_0000000145245450(pArg8);
    void* pLocal5 = sub_00000001403BE2C0(pArg7);
    void* pLocal6 = sub_00000001403BE2C0(pArg6);
    short nLocal7 = *(short*)sub_00000001406ADEC0(pArg5);
    void* pLocal8 = sub_0000000144FF1D80(pArg4);
    void* pLocal9 = sub_0000000144FF1D60(pArg3);
    void* pLocal10 = sub_0000000145245320(pArg2);
    sub_000000014531E770(pLocal1, pLocal10, pLocal9, pLocal8, nLocal7, pLocal6, pLocal5, pLocal4, pLocal3, &tLocal2);
    sub_0000000140356920(&tLocal2);
    return pArg1;
}
