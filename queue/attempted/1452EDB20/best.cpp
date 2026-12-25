// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1452EFE20_1;
struct Object_1452EDB20;
struct Object_1452EDB20_1;
struct Object_1452EDB20_2;
struct Object_1452EDB20_3;
struct Object_1452EDB20_4;
struct Object_1452EDB20_5;
struct Object_1452EDB20_6;
struct Object_1452EDB20
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    Object_1452EDB20_3* p20;            // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                  // 0x88
};
struct Object_1452EDB20_1
{
    void* p00;                          // 0x00
};
struct Object_1452EDB20_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1452EDB20_3
{
    Object_1452EDB20_2* p00;            // 0x00
};
struct Object_1452EDB20_4
{
    long long _unk0x00[5];
};
struct Object_1452EDB20_5
{
    void* p00;                          // 0x00
};
struct Object_1452EDB20_6
{
    long long _unk0x00[5];
};

struct Function_1404461E0
{
    ~Function_1404461E0();   // 0x00000001404461E0
    void* _unk0x00[1];
};
extern char g_00000001493C7127[];   // 0x00000001493C7127
extern char g_00000001493C78F8[];   // 0x00000001493C78F8
extern char g_000000014B89BFD8[];   // 0x000000014B89BFD8
extern char g_000000014B89BFE0[];   // 0x000000014B89BFE0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_00000001403AAD40(void*);   // 0x00000001403AAD40
void sub_000000014055CDB0(void*, void*);   // 0x000000014055CDB0
int sub_000000014106B5A0(void*);   // 0x000000014106B5A0
void sub_00000001452EEAC0(void*, void*);   // 0x00000001452EEAC0
void sub_00000001452EFE20(Object_1452EFE20_1*, void*);   // 0x00000001452EFE20
void* sub_00000001452F05F0(void*);   // 0x00000001452F05F0
void* sub_00000001452F08A0(void*, void*);   // 0x00000001452F08A0
void* sub_00000001452F08D0(void*, void*);   // 0x00000001452F08D0
void sub_00000001452F1290(void*);   // 0x00000001452F1290
void sub_00000001452F1690(void*);   // 0x00000001452F1690
void sub_00000001452F1B80(void*, void*);   // 0x00000001452F1B80
void* sub_00000001452F1EB0(void*);   // 0x00000001452F1EB0
void sub_000000014562AF80(void*, void*);   // 0x000000014562AF80

// 0x00000001452EDB20
void* sub_00000001452EDB20(Object_1452EDB20* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_000000014562AF80(pArg1, pArg2);
    pArg1->p00 = g_00000001493C78F8;
    pArg1->p18 = pArg3;
    pArg1->p20 = (Object_1452EDB20_3*)pArg4;
    void* pLocal1 = &pArg1->n28;
    sub_000000014055CDB0(pLocal1, pArg5);
    pArg1->p50 = 0;
    sub_000000014033A4F0(&pArg1->n58);
    Array_14107D940(&pArg1->n60);
    sub_000000014033A4F0(&pArg1->n78);
    sub_00000001403AAD40(&pArg1->n80);
    sub_00000001452F1290(&pArg1->n88);
    int nLocal2 = sub_000000014106B5A0(g_000000014B89BFE0);
    if (nLocal2 == 1)
    {
        void* pLocal3;
        sub_00000001452F1B80(g_000000014B89BFD8, sub_00000001452F05F0(&pLocal3));
        sub_00000001452F1690(&pLocal3);
        void* pLocal4 = sub_00000001452F1EB0(g_000000014B89BFD8);
        void* pLocal6;
        void* pLocal5 = ((Object_1452EDB20_1*)sub_00000001452F08D0(&pLocal6, pArg1))->p00;
        sub_00000001452EFE20((Object_1452EFE20_1*)pLocal4, pLocal5);
        void* pLocal7 = pArg1->p20;
        void* pLocal8 = pArg1->p20->p00->p18;
        void* pLocal10;
        Object_1452EDB20_4 tLocal9;
        sub_00000001452EEAC0(&tLocal9, ((Object_1452EDB20_5*)sub_00000001452F08A0(&pLocal10, pArg1))->p00);
        unsigned char nLocal12;
        Object_1452EDB20_6 tLocal11;
        sub_00000001403353E0(&tLocal11, g_00000001493C7127, (unsigned long long)sub_0000000140335370(&nLocal12));
        pArg1->p50 = ((void* (*)(void*, void*, int, void*))pLocal8)(pLocal7, &tLocal11, 500, &tLocal9);
        FreeBuffer(*(Buffer*)(&tLocal11));
        ((Function_1404461E0*)(&tLocal9))->Function_1404461E0::~Function_1404461E0();
    }
    return pArg1;
}
