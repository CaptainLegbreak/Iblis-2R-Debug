// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451F3670;
struct Object_1451F3670
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x54];
    unsigned char n78;                      // 0x78
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451E3B10(void*, void*, int);   // 0x00000001451E3B10
int sub_0000000145338410(void*, void*, int, unsigned short, void*, int);   // 0x0000000145338410

// 0x00000001451F3670
void sub_00000001451F3670(Object_1451F3670* pArg1, void* pArg2)
{
    int nLocal1 = pArg1->n20 + 1;
    pArg1->n20 = nLocal1;
    Buffer tLocal2;
    String_000000014005D040(&pArg1->n78, sub_00000001451E3B10(pArg2, &tLocal2, nLocal1));
    FreeBuffer(tLocal2);
    void* pLocal3 = sub_000000014033DF70(&pArg1->n78);
    short nLocal4 = (short)sub_000000014033EFC0(&pArg1->n78);
    void* pLocal5 = pArg1->p18;
    void* pLocal6 = pArg1->p10;
    int nLocal7 = sub_0000000145338410(pLocal6, pLocal5, 0, nLocal4, pLocal3, 0);
    if (nLocal7 != 0)
        Trap();
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal8;
        sub_0000000145127D70(&tLocal8, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 328);
        void* pLocal9 = sub_00000001403BD1A0(&tLocal8.n68, (void*)"UPNP service announce update - ret: ");
        sub_0000000140A1BFF0(pLocal9, nLocal7);
        sub_0000000145127F90((Object_145127F90*)(&tLocal8));
    }
}
