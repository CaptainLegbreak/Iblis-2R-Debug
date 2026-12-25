// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14529FDD0;
struct Object_14529FDD0_1;
struct Object_145A435C0;
struct Object_14529FDD0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_14529FDD0
{
    char _unk0x00[0x28];
    Object_14529FDD0_1* p28;                // 0x28
};
struct Object_145A435C0
{
    char _unk0x00[0x20];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void sub_0000000143E12B20(void*, void*);   // 0x0000000143E12B20
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145A42040(void*, void*);   // 0x0000000145A42040
void sub_0000000145A42340(void*);   // 0x0000000145A42340
void* sub_0000000145A42C00(void*);   // 0x0000000145A42C00
bool sub_0000000145A435C0(Object_145A435C0*);   // 0x0000000145A435C0
void* sub_0000000145A44390(void*, void*);   // 0x0000000145A44390

// 0x000000014529FDD0
void sub_000000014529FDD0(Object_14529FDD0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2)
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal1;
            sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\app_agent_impl.cpp", 545);
            sub_00000001403BD1A0(&tLocal1.n68, (void*)"Agent failed to authorize");
            sub_0000000145127F90((Object_145127F90*)(&tLocal1));
        }
        Object_14529FDD0* pLocal2 = pArg1;
        sub_0000000143E12B20(pLocal2, pArg2);
        return;
    }
    Object_145A435C0 tLocal3;
    sub_0000000145A42040(&tLocal3, sub_0000000145A44390(pArg3, (void*)"authorization"));
    if (sub_0000000145A435C0(&tLocal3))
    {
        void* pLocal4 = sub_0000000145A42C00(&tLocal3);
        sub_0000000140387B90((LootFilterString*)(&pArg1->p28->n88), pLocal4);
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
        {
            Object_145127D70 tLocal5;
            sub_0000000145127D70(&tLocal5, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\app_agent_impl.cpp", 554);
            void* pLocal6 = sub_00000001403BD1A0(&tLocal5.n68, (void*)"Agent authorization: ");
            void* pLocal7 = &pArg1->p28->n88;
            sub_00000001403BD140(pLocal6, pLocal7);
            sub_0000000145127F90((Object_145127F90*)(&tLocal5));
        }
        Object_14529FDD0* pLocal8 = pArg1;
        sub_0000000143E12B20(pLocal8, nullptr);
    }
    else
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal9;
            sub_0000000145127D70(&tLocal9, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\app_agent_impl.cpp", 559);
            sub_00000001403BD1A0(&tLocal9.n68, (void*)"Invalid JSON format");
            sub_0000000145127F90((Object_145127F90*)(&tLocal9));
        }
        Object_14529FDD0* pLocal10 = pArg1;
        sub_0000000143E12B20(pLocal10, sub_0000000143C60060(10, 1));
    }
    sub_0000000145A42340(&tLocal3);
}
