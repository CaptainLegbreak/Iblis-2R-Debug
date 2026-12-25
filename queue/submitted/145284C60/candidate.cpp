// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14527EBE0;
struct Object_145283C10;
struct Object_145284C60;
struct Object_145284C60_1;
struct Object_145284C60_2;
struct Object_145284C60_2
{
    char _unk0x00[0x30];
};
struct Object_145284C60_1
{
    char _unk0x00[0x28];
};
struct Object_145284C60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                      // 0xC8
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_000000014527BFE0(void*);   // 0x000000014527BFE0
void sub_000000014527EBE0(Object_14527EBE0*, Buffer*, void*);   // 0x000000014527EBE0
float sub_000000014527ECD0(void*, void*, void*);   // 0x000000014527ECD0
bool sub_0000000145282370(void*, void*);   // 0x0000000145282370
bool sub_00000001452823C0(void*, void*);   // 0x00000001452823C0
void* sub_0000000145282B50(void*);   // 0x0000000145282B50
void* sub_0000000145282B70(void*);   // 0x0000000145282B70
void* sub_0000000145282BD0(void*);   // 0x0000000145282BD0
void* sub_0000000145282C00(void*);   // 0x0000000145282C00
void sub_0000000145283C10(Object_145283C10*);   // 0x0000000145283C10
void sub_0000000145283C50(void*);   // 0x0000000145283C50
void* sub_00000001452871A0(void*);   // 0x00000001452871A0
void* sub_00000001452871E0(void*, void*);   // 0x00000001452871E0
void* sub_0000000145287230(void*, void*);   // 0x0000000145287230
void* sub_0000000145287E60(void*, void*);   // 0x0000000145287E60
void* sub_0000000145287ED0(void*, void*);   // 0x0000000145287ED0
void* sub_0000000145289DB0(void*);   // 0x0000000145289DB0
void* sub_0000000145289DF0(void*);   // 0x0000000145289DF0
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300

// 0x0000000145284C60
void sub_0000000145284C60(Object_145284C60* pArg1, void* pArg2)
{
    sub_0000000145283C50(&pArg1->n90);
    sub_0000000145283C10((Object_145283C10*)(&pArg1->nC8));
    void* pLocal1 = &pArg1->n08;
    if (sub_0000000145691300(pLocal1, pArg2))
    {
        void* pLocal2 = sub_0000000145289DF0(&pArg1->n08);
        void* pLocal3;
        sub_0000000145287230(pLocal2, &pLocal3);
        void* pLocal4;
        sub_0000000145287ED0(pLocal2, &pLocal4);
        for (; sub_00000001452823C0(&pLocal3, &pLocal4); sub_0000000145282C00(&pLocal3))
        {
            void* pLocal5 = sub_0000000145282B70(&pLocal3);
            void* pLocal6 = &pArg1->n90;
            Object_145284C60_1 tLocal7;
            Object_145284C60_1* pLocal8 = &tLocal7;
            sub_000000014527ECD0(pLocal6, D2Value1414FAA90Strc(pLocal8, sub_0000000145289DB0(pLocal5)), pLocal5);
        }
        void* pLocal9 = sub_00000001452871A0(&pArg1->n08);
        void* pLocal10;
        sub_00000001452871E0(pLocal9, &pLocal10);
        void* pLocal11;
        sub_0000000145287E60(pLocal9, &pLocal11);
        for (; sub_0000000145282370(&pLocal10, &pLocal11); sub_0000000145282BD0(&pLocal10))
        {
            void* pLocal12 = sub_0000000145282B50(&pLocal10);
            Object_14527EBE0* pLocal13 = (Object_14527EBE0*)(&pArg1->nC8);
            Object_145284C60_2 tLocal14;
            Object_145284C60_2* pLocal15 = &tLocal14;
            sub_000000014527EBE0(pLocal13, (Buffer*)D2Value1414FAA90Strc(pLocal15, sub_000000014527BFE0(pLocal12)), pLocal12);
        }
        return;
    }
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal16;
        sub_0000000145127D70(&tLocal16, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\local_players_impl.cpp", 118);
        sub_00000001403BD1A0(&tLocal16.n68, (void*)"UPNP: Failed to parse lobby info from buffer");
        sub_0000000145127F90((Object_145127F90*)(&tLocal16));
    }
}
