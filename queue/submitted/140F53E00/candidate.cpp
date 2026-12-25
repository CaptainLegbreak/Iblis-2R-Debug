// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F53E00;
struct Object_140F53E00_1;
struct Object_140F53E00_2;
struct Object_140F53E00_3;
struct Object_140F53E00_4;
struct Object_140F53E00_5;
struct Object_140F53E00_6;
struct Object_140F57B40_Arg2;
struct Object_140F57B40_Arg2
{
    char _unk0x00[0x10];
};
struct Object_140F53E00_6
{
    void* _unk0x00[2];
};
struct Object_140F53E00_5
{
    void* _unk0x00[3];
};
struct Object_140F53E00_4
{
    char _unk0x00[0x42];
};
struct Object_140F53E00_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140F53E00_2
{
    char _unk0x00[0x130];
    void* p130;                             // 0x130
};
struct Object_140F53E00_1
{
    void* _unk0x00[3];
};
struct Object_140F53E00
{
    char _unk0x00[0x20];
};

extern void* g_00000001499F0370;   // 0x00000001499F0370
extern char g_000000014A891000[];   // 0x000000014A891000
extern char g_000000014A89BA00[];   // 0x000000014A89BA00
int UnitGetControlIndex();   // 0x0000000140367E00
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void sub_0000000140787B80(void*);   // 0x0000000140787B80
bool sub_0000000140790B80(void*);   // 0x0000000140790B80
void* sub_00000001408D7570(void*);   // 0x00000001408D7570
void* sub_0000000140F53AC0(void*);   // 0x0000000140F53AC0
void sub_0000000140F57B40(void*, Object_140F57B40_Arg2);   // 0x0000000140F57B40
void* sub_0000000140F66780(void*, void*, void*);   // 0x0000000140F66780
void* sub_0000000140F67160(void*, void*);   // 0x0000000140F67160
void sub_0000000140F679C0(void*);   // 0x0000000140F679C0
void* sub_0000000140F68530(void*, void*);   // 0x0000000140F68530
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
void* Get();   // 0x00000001419D0F70
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0

// 0x0000000140F53E00
void sub_0000000140F53E00()
{
    Object_140F53E00 tLocal1;
    sub_0000000140F53AC0(&tLocal1);
    if (sub_0000000140790B80(&tLocal1))
    {
        void* pLocal2 = *(int*)sub_00000001408D7570(&tLocal1) == 0 ? g_000000014A891000 : g_000000014A89BA00;
        Object_140F53E00_1 tLocal3;
        sub_0000000140F67160(&tLocal3, pLocal2);
        Object_140F53E00_2* pLocal4 = *(Object_140F53E00_2**)sub_0000000140F68530(&tLocal3, ((Object_140F53E00_3*)sub_00000001408D7570(&tLocal1))->p08);
        void* pLocal5 = (void*)sub_0000000143794CB0();
        pLocal4->p130 = pLocal5;
        Object_140F53E00_4 tLocal6 = {};
        void* pLocal7 = Get();
        void* pLocal8 = g_00000001499F0370;
        int nLocal9 = UnitGetControlIndex();
        Object_140F53E00_5 tLocal10;
        sub_00000001419D0A00(pLocal7, &tLocal10, nLocal9, pLocal8);
        Object_140F53E00_6 tLocal11;
        sub_0000000140F57B40(&tLocal10, *(Object_140F57B40_Arg2*)sub_0000000140F66780(&tLocal11, &tLocal6, &pLocal4));
        sub_000000014041C7D0(&tLocal10);
        sub_0000000140F679C0(&tLocal3);
    }
    sub_0000000140787B80(&tLocal1);
}
