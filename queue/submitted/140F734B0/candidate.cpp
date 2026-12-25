// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F734B0;
struct Object_140F734B0_1;
struct Object_140F734B0_2;
struct Object_140F734B0_3;
struct Object_140F734B0_3
{
    void* _unk0x00[2];
};
struct Object_140F734B0_2
{
    void* _unk0x00[2];
};
struct Object_140F734B0_1
{
    void* _unk0x00[2];
};
struct Object_140F734B0
{
    char _unk0x00[0x18];
};

extern char g_0000000145D8CBEA[];   // 0x0000000145D8CBEA
extern char g_0000000145D8CBEB[];   // 0x0000000145D8CBEB
extern int g_000000014A890FD4;   // 0x000000014A890FD4
void* Arg_140384160(void*, void*);   // 0x0000000140384160
void sub_0000000140787B80(void*);   // 0x0000000140787B80
bool sub_00000001408D7550(void*);   // 0x00000001408D7550
void* sub_00000001408D75E0(void*);   // 0x00000001408D75E0
void sub_0000000140F52D70(int, void*);   // 0x0000000140F52D70
void* sub_0000000140F53AC0(void*);   // 0x0000000140F53AC0
int sub_0000000140F72960();   // 0x0000000140F72960
int sub_0000000140F72980();   // 0x0000000140F72980
bool sub_0000000140F729C0();   // 0x0000000140F729C0
void sub_0000000140F72A00(void*, int, unsigned char, int, int, unsigned char, void*, void*);   // 0x0000000140F72A00
// iblis: differs this caller does not show the class behind the pointer
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140F734B0
void sub_0000000140F734B0(void* pArg1, int nArg2)
{
    Object_140F734B0 tLocal1;
    sub_0000000140F53AC0(&tLocal1);
    if (sub_00000001408D7550(&tLocal1))
    {
        Object_140F734B0_1 tLocal2;
        tLocal2 = *(Object_140F734B0_1*)sub_00000001408D75E0(&tLocal1);
        sub_0000000140F52D70(nArg2, &tLocal2);
        if (g_000000014A890FD4 == 1)
        {
            LogWrite((char const*)"\"MainMenuHD\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp", 0x90C, (char const*)"Creating game with difficulty %d", nArg2);
            Object_140F734B0_2 tLocal3;
            Object_140F734B0_2* pLocal4 = &tLocal3;
            void* pLocal5 = Arg_140384160(pLocal4, g_0000000145D8CBEA);
            Object_140F734B0_3 tLocal6;
            Object_140F734B0_3* pLocal7 = &tLocal6;
            void* pLocal8 = Arg_140384160(pLocal7, g_0000000145D8CBEB);
            bool bLocal9 = sub_0000000140F729C0();
            int nLocal10 = sub_0000000140F72980();
            int nLocal11 = sub_0000000140F72960();
            sub_0000000140F72A00(pArg1, nArg2, 1, nLocal11, nLocal10, bLocal9, pLocal8, pLocal5);
        }
    }
    sub_0000000140787B80(&tLocal1);
}
