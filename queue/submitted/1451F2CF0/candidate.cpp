// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_1451F2CF0;
struct Object_145338130_1;
struct Object_145338130_2;
struct Object_1451F2CF0
{
    char _unk0x00[0x10];
    Object_145338130_1* p10;                // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* Erase(void*, void*);   // 0x00000001403BFE60
void CleanupList_SetEntryResult(void*, unsigned char);   // 0x0000000140BA4D10
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
int sub_0000000145338130(Object_145338130_1*, Object_145338130_2*, int, unsigned short, unsigned short, void*, int);   // 0x0000000145338130

// 0x00000001451F2CF0
void sub_00000001451F2CF0(Object_1451F2CF0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 356);
        sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(sub_000000014487F600(&tLocal1.n68, pArg1), (void*)" OnSuccess("), pArg2), (void*)", "), pArg3), (void*)")");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    Erase(&pArg1->n28, pArg2);
    Erase(&pArg1->n50, pArg3);
    void* pLocal2 = sub_000000014033DF70(&pArg1->n78);
    short nLocal3 = (short)sub_000000014033EFC0(&pArg1->n78);
    Object_145338130_1* pLocal4 = pArg1->p10;
    sub_0000000145338130(pLocal4, (Object_145338130_2*)(&pArg1->n18), 0, 66, nLocal3, pLocal2, 0);
    void* pLocal5 = &pArg1->nA0;
    CleanupList_SetEntryResult(pLocal5, 1);
}
