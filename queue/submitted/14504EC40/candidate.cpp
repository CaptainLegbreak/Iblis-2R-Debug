// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14504EC40;
struct Object_14504EC40_1;
struct Object_14504EC40_2;
struct Object_14504EC40_3;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14504EC40_3
{
    char _unk0x00[0x10];
};
struct Object_14504EC40_2
{
    char _unk0x00[0x18];
};
struct Object_14504EC40_1
{
    char _unk0x00[0x18];
};
struct Object_14504EC40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_0000000145050BD0(void*, void*, void*, void*, void*);   // 0x0000000145050BD0
void sub_0000000145051870(void*);   // 0x0000000145051870
void sub_0000000145051930(void*);   // 0x0000000145051930
void* sub_0000000145051A20(void*, void*);   // 0x0000000145051A20
bool sub_0000000145051A80(void*, void*);   // 0x0000000145051A80
void* sub_0000000145051B20(void*, void*);   // 0x0000000145051B20
void* sub_0000000145053F10(void*, void*);   // 0x0000000145053F10
void* sub_0000000145053FC0(void*, void*, void*);   // 0x0000000145053FC0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x000000014504EC40
void sub_000000014504EC40(Object_14504EC40* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = &pArg1->n08;
    Object_14504EC40_1 tLocal2;
    void* pLocal3 = sub_0000000145053FC0(pLocal1, &tLocal2, pArg3);
    void* pLocal4 = &pArg1->n08;
    Object_14504EC40_2 tLocal5;
    void* pLocal6 = sub_0000000145053F10(pLocal4, &tLocal5);
    if (sub_0000000145051A80(pLocal3, pLocal6))
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 5 && sub_00000001451276A0(5))
        {
            Object_145127D70 tLocal7;
            sub_0000000145127D70(&tLocal7, g_000000014B89BC88, 5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Query.cpp", 65);
            sub_0000000145039AC0(sub_00000001403BD140(sub_0000000145039AC0(&tLocal7.n68, (void*)"Command "), pArg3), (void*)" is already registered");
            sub_0000000145127F90((Object_145127F90*)(&tLocal7));
        }
        sub_0000000145051870(pArg2);
        return;
    }
    Object_14504EC40_3 tLocal8;
    void* pLocal9 = sub_0000000145050BD0(&tLocal8, pArg2, pArg3, pArg4, pArg5);
    void* pLocal10 = &pArg1->n08;
    sub_0000000145051A20(sub_0000000145051B20(pLocal10, pArg3), pLocal9);
    sub_0000000145051930(&tLocal8);
    sub_0000000145051870(pArg2);
}
