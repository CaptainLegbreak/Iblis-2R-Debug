// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447F4C50;
struct Object_1447F4F30;
struct Object_1447F48C0;
struct Object_1447F48C0_1;
struct Object_1447F48C0_2;
struct Object_1447F48C0_3;
struct Object_1447F48C0
{
    void* _unk0x00[3];
};
struct Object_1447F48C0_1
{
    long long _unk0x00[5];
};
struct Object_1447F48C0_2
{
    void* _unk0x00[3];
};
struct Object_1447F48C0_3
{
    long long _unk0x00[5];
};

extern char g_0000000148FA755F[];   // 0x0000000148FA755F
void sub_00000001447F4C50(Object_1447F4C50*, void*);   // 0x00000001447F4C50
void sub_00000001447F4F30(Object_1447F4F30*, void*);   // 0x00000001447F4F30
void sub_00000001447F6ED0(void*, void*);   // 0x00000001447F6ED0
void sub_00000001447F6FE0(void*, void*);   // 0x00000001447F6FE0
void* sub_00000001447FACA0(void*, void*, void*, void*);   // 0x00000001447FACA0
void* sub_00000001447FAD30(void*, void*, void*, void*);   // 0x00000001447FAD30
void sub_00000001447FF0C0(void*);   // 0x00000001447FF0C0
void sub_00000001447FF0F0(void*);   // 0x00000001447FF0F0
void sub_0000000144C925C0(int);   // 0x0000000144C925C0
void sub_0000000144CB0320(int);   // 0x0000000144CB0320
void sub_0000000144CB0340(int, void*, void*);   // 0x0000000144CB0340
void sub_0000000144CB04C0(int, void*, void*);   // 0x0000000144CB04C0

// 0x00000001447F48C0
void sub_00000001447F48C0(void* pArg1, int nArg2)
{
    sub_0000000144C925C0(nArg2);
    sub_0000000144CB0320(nArg2);
    Object_1447F48C0 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = pArg1;
    void* pLocal4 = (void*)sub_00000001447F4C50;
    Object_1447F48C0_1 tLocal5;
    sub_00000001447F6ED0(&tLocal5, sub_00000001447FACA0(pLocal1, &pLocal4, &pLocal3, g_0000000148FA755F));
    sub_0000000144CB0340(nArg2, &tLocal5, 0);
    sub_00000001447FF0C0(&tLocal5);
    Object_1447F48C0_2 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = pArg1;
    void* pLocal9 = (void*)sub_00000001447F4F30;
    Object_1447F48C0_3 tLocal10;
    sub_00000001447F6FE0(&tLocal10, sub_00000001447FAD30(pLocal6, &pLocal9, &pLocal8, g_0000000148FA755F));
    sub_0000000144CB04C0(nArg2, &tLocal10, 0);
    sub_00000001447FF0F0(&tLocal10);
}
