// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14503E040;
struct Object_145043730_1;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14503E040
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000145043730(Object_145043730_1*);   // 0x0000000145043730
bool sub_00000001450438D0(void*);   // 0x00000001450438D0
void* sub_0000000145043980(void*);   // 0x0000000145043980
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x000000014503E040
void sub_000000014503E040(Object_14503E040* pArg1)
{
    while (!sub_00000001450438D0(&pArg1->n48))
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            Object_145127D70 tLocal1;
            sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Service.cpp", 55);
            void* pLocal2 = sub_00000001403BD1A0(&tLocal1.n68, (void*)"Unloading ");
            void* pLocal3 = sub_0000000145043730((Object_145043730_1*)(&pArg1->n48));
            sub_00000001403BD140(pLocal2, pLocal3);
            sub_0000000145127F90((Object_145127F90*)(&tLocal1));
        }
        sub_0000000145043980(&pArg1->n48);
    }
}
