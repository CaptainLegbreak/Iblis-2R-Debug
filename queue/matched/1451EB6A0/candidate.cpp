// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451F38E0;
struct Object_1451EB6A0;
struct Object_1451EB6A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                  // 0x78
    unsigned char n79;                  // 0x79
    unsigned char n7A;                  // 0x7A
};

extern char g_000000014939D948[];   // 0x000000014939D948
void* Member_145A51020_50(void*);   // 0x0000000140885C30
void* sub_00000001408865B0(void*);   // 0x00000001408865B0
void* Library_140887200(void*);   // 0x0000000140887200
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_0000000143A08490(void*);   // 0x0000000143A08490
void* sub_00000001451EADF0(void*, void*);   // 0x00000001451EADF0
void sub_00000001451F38E0(Object_1451F38E0*, void*);   // 0x00000001451F38E0

// 0x00000001451EB6A0
void* sub_00000001451EB6A0(Object_1451EB6A0* pArg1)
{
    pArg1->p00 = g_000000014939D948;
    sub_00000001408865B0(&pArg1->n10);
    Member_145A51020_50(&pArg1->n20);
    sub_0000000143A08490(&pArg1->n48);
    pArg1->n78 = 0;
    pArg1->n79 = 0;
    pArg1->n7A = 0;
    void* pLocal1 = Library_140887200((void*)64);
    sub_00000001451F38E0((Object_1451F38E0*)pArg1, pLocal1 ? sub_00000001451EADF0(pLocal1, 0) : 0);
    return pArg1;
}
