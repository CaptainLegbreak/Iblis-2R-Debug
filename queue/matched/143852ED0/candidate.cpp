// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_143852ED0;
struct Object_143852ED0_1;
struct Object_143852ED0
{
    long long _unk0x00[5];
};
struct Object_143852ED0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_00000001482CE49E[];   // 0x00000001482CE49E
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_0000000143840A50(void*);   // 0x0000000143840A50
int sub_0000000143854010(void*, void*);   // 0x0000000143854010
void* sub_000000014392E700(void*);   // 0x000000014392E700

// 0x0000000143852ED0
int sub_0000000143852ED0(Object_143852ED0_1* pArg1)
{
    Object_143852ED0 tLocal2;
    String_00000001407529B0(&tLocal2, g_00000001482CE49E);
    int nLocal1 = sub_0000000143854010(sub_0000000143840A50(sub_000000014392E700(pArg1->p08)), &tLocal2);
    sub_0000000140886B70((Object_140886B70*)(&tLocal2));
    return nLocal1;
}
