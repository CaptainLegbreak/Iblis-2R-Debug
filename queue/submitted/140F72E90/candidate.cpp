// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_140F72E90;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_140F72E90
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x110];
    unsigned char n120;                     // 0x120
    unsigned char n121;                     // 0x121
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000140F53D60();   // 0x0000000140F53D60
int sub_0000000140F54450(void*);   // 0x0000000140F54450
void sub_0000000140F73130(void*, void*, unsigned char, void*, void*, void*, int);   // 0x0000000140F73130
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143C64AB0(void*);   // 0x0000000143C64AB0
bool sub_0000000143C64C70();   // 0x0000000143C64C70
void* sub_0000000143C677E0(void*);   // 0x0000000143C677E0
void* sub_0000000143C67800(void*);   // 0x0000000143C67800
void* sub_0000000143C67820(void*);   // 0x0000000143C67820

// 0x0000000140F72E90
void sub_0000000140F72E90(void* pArg1)
{
    Object_140F72E90* pLocal1 = (Object_140F72E90*)sub_0000000140F53D60();
    void* pLocal2;
    if (pLocal1 && sub_0000000143C64AB0(&pLocal2))
    {
        if (sub_0000000140F54450(pLocal1) == 119 || sub_0000000143C64C70())
        {
            int nLocal3 = pLocal1->n121;
            unsigned char nLocal4;
            void* pLocal5 = sub_0000000140335370(&nLocal4);
            void* pLocal6 = sub_000000014033DC20(sub_0000000143C67820(pLocal2));
            Buffer tLocal7;
            sub_00000001403353E0(&tLocal7, (void const*)pLocal6, (unsigned long long)pLocal5);
            unsigned char nLocal8;
            void* pLocal9 = sub_0000000140335370(&nLocal8);
            void* pLocal10 = sub_000000014033DC20(sub_0000000143C67800(pLocal2));
            Buffer tLocal11;
            sub_00000001403353E0(&tLocal11, (void const*)pLocal10, (unsigned long long)pLocal9);
            unsigned char nLocal12;
            void* pLocal13 = sub_0000000140335370(&nLocal12);
            void* pLocal14 = sub_000000014033DC20(sub_0000000143C677E0(pLocal2));
            Buffer tLocal15;
            sub_00000001403353E0(&tLocal15, (void const*)pLocal14, (unsigned long long)pLocal13);
            sub_0000000140F73130(pArg1, pLocal1->p08, pLocal1->n120, &tLocal15, &tLocal11, &tLocal7, nLocal3);
            FreeBuffer(tLocal15);
            FreeBuffer(tLocal11);
            FreeBuffer(tLocal7);
        }
        else
        {
            Object_140356B90 tLocal16;
            sub_0000000140385CB0(&tLocal16);
            sub_0000000141590370(sub_0000000140F44630(sub_0000000140384160_Arg((void*)"SelectedCharacterCannotJoin")), sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strOk")), &tLocal16, 0);
            sub_0000000140356B90(&tLocal16);
        }
        return;
    }
    LogWrite((char const*)"\"MainMenuHDPanel\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp", 0x8B3, (char const*)"CreateGame Failed -- No character was selected.");
}
