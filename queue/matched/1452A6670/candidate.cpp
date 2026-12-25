// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001452A6270(void*, void*);   // 0x00000001452A6270
void* sub_00000001452A8180(void*);   // 0x00000001452A8180
extern "C" __declspec(dllimport) void* ShellExecuteW(int, void*, void*, int, void*, int);

// 0x00000001452A6670
int sub_00000001452A6670(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001433B29D0(pArg3);
    void* pLocal2 = sub_00000001433B29D0(pArg2);
    void* pLocal3 = sub_00000001433B29D0(pArg1);
    void* pLocal4 = ShellExecuteW(0, pLocal3, pLocal2, 0, pLocal1, 5);
    void* pLocal5 = pLocal4;
    if (pLocal5 == (void*)5)
        return 1;
    else if (pLocal5 < (void*)32)
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal6;
            sub_0000000145127D70(&tLocal6, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\game_version_impl.cpp", 134);
            void* pLocal7 = sub_00000001403BD1A0(&tLocal6.n68, (void*)"ShellExecuteW(");
            Buffer tLocal8;
            void* pLocal9 = sub_00000001452A6270(&tLocal8, pArg1);
            void* pLocal10 = sub_00000001403BD1A0(sub_00000001403BD140(pLocal7, pLocal9), (void*)", ");
            Buffer tLocal11;
            void* pLocal12 = sub_00000001452A6270(&tLocal11, pArg2);
            void* pLocal13 = sub_00000001403BD1A0(sub_00000001403BD140(pLocal10, pLocal12), (void*)", ");
            Buffer tLocal14;
            void* pLocal15 = sub_00000001452A6270(&tLocal14, pArg3);
            void* pLocal16 = sub_00000001403BD1A0(sub_00000001403BD140(pLocal13, pLocal15), (void*)") failed with result ");
            void* pLocal17 = sub_00000001452A8180(pLocal4);
            sub_000000014487F600(pLocal16, pLocal17);
            FreeBuffer(tLocal14);
            FreeBuffer(tLocal11);
            FreeBuffer(tLocal8);
            sub_0000000145127F90((Object_145127F90*)(&tLocal6));
        }
        return 2;
    }
    return 0;
}
