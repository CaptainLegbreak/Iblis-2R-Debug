// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143DD4190;
struct Object_143DD7550;
struct Object_143DD7550_1;
struct Object_143DD7550_2;
struct Object_143DD7550_3;
struct Object_143DD7550_4;
struct Object_143DD7A20;
struct Object_143DD7AD0;
struct Object_143DD7BA0;
struct Object_143DD7550_4
{
    char _unk0x00[0x18];
};
struct Object_143DD7550_3
{
    char _unk0x00[0x18];
};
struct Object_143DD7550_2
{
    char _unk0x00[0x18];
};
struct Object_143DD7550_1
{
    char _unk0x00[0x10];
};
struct Object_143DD7550
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Object_143DD4190
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x4F];
};

extern char g_000000014874ED99[];   // 0x000000014874ED99
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001408FCCA0(void*, void*);   // 0x00000001408FCCA0
int sub_0000000143DD0B20(void*, void*);   // 0x0000000143DD0B20
void* sub_0000000143DD4190(Object_143DD4190*);   // 0x0000000143DD4190
void sub_0000000143DD45E0(void*);   // 0x0000000143DD45E0
// iblis: differs a destructor, called for a part of the object
void sub_0000000143DD77D0(int, void*);   // 0x0000000143DD77D0
int sub_0000000143DD7A00(void*);   // 0x0000000143DD7A00
int sub_0000000143DD7A20(Object_143DD7A20*, void*);   // 0x0000000143DD7A20
int sub_0000000143DD7AD0(Object_143DD7AD0*, void*);   // 0x0000000143DD7AD0
int sub_0000000143DD7BA0(Object_143DD7BA0*, void*);   // 0x0000000143DD7BA0
void sub_0000000143DD8DC0(void*, void*);   // 0x0000000143DD8DC0
void sub_0000000143DD8ED0(void*, void*);   // 0x0000000143DD8ED0
void* sub_0000000143DD9D30(void*, void*, void*, void*);   // 0x0000000143DD9D30
void* sub_0000000143DD9DC0(void*, void*, void*);   // 0x0000000143DD9DC0

// 0x0000000143DD7550
void sub_0000000143DD7550(Object_143DD7550* pArg1, Buffer* pArg2)
{
    Object_143DD4190 tLocal1;
    sub_0000000143DD4190(&tLocal1);
    sub_00000001408FCCA0(&tLocal1, pArg2);
    Object_143DD7550* pLocal2 = pArg1;
    void* pLocal3 = (void*)sub_0000000143DD7A00;
    Object_143DD7550_1 tLocal4;
    sub_0000000143DD8ED0(&tLocal1.n58, sub_0000000143DD9DC0(&tLocal4, &pLocal3, &pLocal2));
    Object_143DD7550* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_0000000143DD7A20;
    Object_143DD7550_2 tLocal7;
    sub_0000000143DD8DC0(&tLocal1.n80, sub_0000000143DD9D30(&tLocal7, &pLocal6, &pLocal5, g_000000014874ED99));
    Object_143DD7550* pLocal8 = pArg1;
    void* pLocal9 = (void*)sub_0000000143DD7AD0;
    Object_143DD7550_3 tLocal10;
    sub_0000000143DD8DC0(&tLocal1.nA8, sub_0000000143DD9D30(&tLocal10, &pLocal9, &pLocal8, g_000000014874ED99));
    Object_143DD7550* pLocal11 = pArg1;
    void* pLocal12 = (void*)sub_0000000143DD7BA0;
    Object_143DD7550_4 tLocal13;
    sub_0000000143DD8DC0(&tLocal1.nD0, sub_0000000143DD9D30(&tLocal13, &pLocal12, &pLocal11, g_000000014874ED99));
    int nLocal14 = sub_0000000143DD0B20(&tLocal1, &pArg1->n20);
    if (nLocal14 != 0)
        sub_0000000143DD77D0(nLocal14, (void*)"Register");
    Erase(&pArg1->n40, pArg2);
    sub_0000000143DD45E0(&tLocal1);
    FreeBuffer(*pArg2);
}
