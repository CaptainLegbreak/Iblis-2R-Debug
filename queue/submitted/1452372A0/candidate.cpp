// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452372A0;
struct Object_1452372A0_1;
struct Object_1452372A0_2;
struct Object_1452372A0_3;
struct Object_1452372A0_3
{
    char _unk0x00[0x28];
};
struct Object_1452372A0_2
{
    void* _unk0x00[7];
};
struct Object_1452372A0_1
{
    char _unk0x00[0x28];
};
struct Object_1452372A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493B1418[];   // 0x00000001493B1418
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000145239220(void*, void*);   // 0x0000000145239220
void* sub_00000001452399D0(void*, void*);   // 0x00000001452399D0
void* sub_00000001452452E0(void*);   // 0x00000001452452E0
void* sub_0000000145245320(void*);   // 0x0000000145245320
void* sub_0000000145245410(void*);   // 0x0000000145245410
void* sub_0000000145245450(void*);   // 0x0000000145245450
void* sub_0000000145248EC0(void*, void*);   // 0x0000000145248EC0
void* sub_000000014531E140(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014531E140

// 0x00000001452372A0
void* sub_00000001452372A0(Object_1452372A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493B1418;
    void* pLocal1 = sub_0000000140335550((void*)168, &pArg1->n10);
    Object_1452372A0_1 tLocal2;
    sub_0000000145239220(&tLocal2, *(void**)sub_00000001452452E0(pArg8));
    Object_1452372A0_2 tLocal3;
    Object_1452372A0_2* pLocal4 = &tLocal3;
    Object_1452372A0_3 tLocal5;
    sub_00000001452399D0(&tLocal5, sub_0000000145248EC0(pLocal4, sub_0000000145245410(pArg7)));
    void* pLocal6 = sub_0000000145245450(pArg6);
    void* pLocal7 = sub_00000001403BE2C0(pArg5);
    void* pLocal8 = sub_00000001403BE2C0(pArg4);
    void* pLocal9 = sub_0000000144FF1D60(pArg3);
    void* pLocal10 = sub_0000000145245320(pArg2);
    sub_000000014531E140(pLocal1, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, &tLocal5, &tLocal2);
    sub_0000000140C8B890(&tLocal5);
    sub_0000000140356920(&tLocal2);
    return pArg1;
}
