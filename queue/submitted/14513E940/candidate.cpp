// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14513E940;
struct Object_14513E940
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x8F];
};

extern char g_0000000149390607[];   // 0x0000000149390607
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_000000014513F140(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014513F140

// 0x000000014513E940
void sub_000000014513E940(Object_14513E940* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (sub_0000000145127720() && sub_0000000145127B20(&pArg1->n10) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, &pArg1->n10, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\CurlManager.cpp", 224);
        sub_00000001403BD140(sub_0000000145039AC0(&tLocal1.n68, (void*)"Http[DELETE]: "), pArg2);
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_0000000149390607, (unsigned long long)sub_0000000140335370(&nLocal3));
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"DELETE", (unsigned long long)sub_0000000140335370(&nLocal5));
    sub_000000014513F140(pArg1, pArg2, &tLocal4, &tLocal2, pArg4, pArg5, pArg3);
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal2);
}
