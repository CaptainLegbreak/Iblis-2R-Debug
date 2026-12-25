// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140413880;
struct Object_140413880_1;
struct Object_140413880_2;
struct Object_140413880_3;
struct Object_140413880_4;
struct Object_140413880_4
{
    char _unk0x00[0x10];
};
struct Object_140413880_3
{
    char _unk0x00[0x18];
};
struct Object_140413880_2
{
    char _unk0x00[0x18];
};
struct Object_140413880_1
{
    char _unk0x00[0x310];
};
struct Object_140413880
{
    char _unk0x00[0x310];
};

extern void* g_0000000149951AF0;   // 0x0000000149951AF0
int sub_0000000140340A90(void*);   // 0x0000000140340A90
void* sub_0000000140367DC0();   // 0x0000000140367DC0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
void sub_0000000140419F90(void*, void*);   // 0x0000000140419F90
void* sub_000000014041BB40(void*, void*, void*);   // 0x000000014041BB40
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
int sub_0000000140BCB050(void*, void*, void*, void*, void*);   // 0x0000000140BCB050
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};

// 0x0000000140413880
void sub_0000000140413880(void* pArg1)
{
    int nLocal1 = sub_0000000140367E00();
    void* pLocal2 = sub_0000000140367FA0(nLocal1);
    void* pLocal3 = g_0000000149951AF0;
    void* pLocal4 = sub_0000000140367DC0();
    Object_140413880 tLocal5;
    void* pLocal6 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal5);
    sub_0000000140BCB050(&tLocal5, pLocal6, pLocal2, pLocal4, pLocal3);
    void* pLocal7 = sub_0000000140367DC0();
    Object_140413880_1 tLocal8;
    void* pLocal9 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal8);
    sub_0000000140BCB050(&tLocal8, pLocal9, pLocal2, pLocal7, nullptr);
    void* pLocal10 = SaveSystem::Get();
    Object_140413880_2 tLocal11;
    sub_00000001419D0A00(pLocal10, &tLocal11, nLocal1, &tLocal8);
    Object_140413880_3 tLocal12;
    Object_140413880_4 tLocal13;
    tLocal13 = *(Object_140413880_4*)sub_000000014041BB40(&tLocal12, &tLocal5, &pArg1);
    sub_0000000140419F90(&tLocal11, &tLocal13);
    sub_000000014041C7D0(&tLocal11);
}
