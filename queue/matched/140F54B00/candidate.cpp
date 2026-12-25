// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F54B00;
struct Object_140F54B00_1;
struct Object_140F54B00_2;
struct Object_140F579C0_Arg2;
struct Object_140F579C0_Arg2
{
    char _unk0x00[0x18];
};
struct Object_140F54B00_2
{
    void* _unk0x00[3];
};
struct Object_140F54B00_1
{
    void* _unk0x00[4];
};
struct Object_140F54B00
{
    char _unk0x00[0x20];
};

extern void* g_00000001499F0370;   // 0x00000001499F0370
int UnitGetControlIndex();   // 0x0000000140367E00
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void sub_0000000140F579C0(void*, Object_140F579C0_Arg2);   // 0x0000000140F579C0
void* sub_0000000140F66610(void*, void*, void*, void*);   // 0x0000000140F66610
void* sub_0000000140F66670(void*, void*);   // 0x0000000140F66670
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
void* Get();   // 0x00000001419D0F70
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000140F54B00
void sub_0000000140F54B00()
{
    Object_140F54B00 tLocal1 = {};
    void* pLocal2;
    sub_0000000140F66670(&pLocal2, &tLocal1);
    void* pLocal3 = (void*)".ctlo";
    void* pLocal4 = (void*)".keyo";
    void* pLocal5 = Get();
    void* pLocal6 = g_00000001499F0370;
    int nLocal7 = UnitGetControlIndex();
    Object_140F54B00_1 tLocal8;
    sub_00000001419D0A00(pLocal5, &tLocal8, nLocal7, pLocal6);
    Object_140F54B00_2 tLocal9;
    sub_0000000140F579C0(&tLocal8, *(Object_140F579C0_Arg2*)sub_0000000140F66610(&tLocal9, &pLocal3, &pLocal4, &pLocal2));
    sub_000000014041C7D0(&tLocal8);
}
