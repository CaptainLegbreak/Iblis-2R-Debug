// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403569B0;
struct Object_142B66070;
struct Object_142B69C10;
struct Object_142B6C6E0
{
    Object_142B6C6E0(void*, void*, void*, void*, void*, void*);   // 0x0000000142B6C6E0
    Object_142B6C6E0(const Object_142B6C6E0&);
    void* _unk0x00[7];
};

struct Object_142B6E1B0;
struct Object_142B6E3C0;
struct Type_142B69A40;
struct Type_142B69C10;
struct Object_142B66EA0;
struct Object_142B66EA0_1;
struct Object_142B66EA0_2;
struct Object_142B66EA0_3;
struct Object_142B69C10
{
    Object_142B69C10(Type_142B69C10*);   // 0x0000000142B69C10
    Object_142B69C10(Object_142B6C6E0);   // 0x0000000142B69A40
    Object_142B69C10(const Object_142B69C10&);
    void* _unk0x00[5];
};
struct Object_142B66EA0
{
    void* _unk0x00[2];
};
struct Object_142B66EA0_1
{
    void* p00;                          // 0x00
};
struct Object_142B66EA0_2
{
    void* _unk0x00[8];
};
struct Object_142B66EA0_3
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

struct Size48
{
    Size48();   // 0x0000000142B6E3C0
    char a[48];
};
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* c_str(void*);   // 0x000000014033DC20
void sub_00000001403569B0(Object_1403569B0*);   // 0x00000001403569B0
void sub_0000000141430280(void*);   // 0x0000000141430280
void* sub_0000000142B66070(void*, Object_142B66070*, unsigned char);   // 0x0000000142B66070
void* sub_0000000142B6C260(void*);   // 0x0000000142B6C260
void* sub_0000000142B6C340(void*);   // 0x0000000142B6C340
void* sub_0000000142B6C950(void*, void*);   // 0x0000000142B6C950
void sub_0000000142B6DF70(void*, void*);   // 0x0000000142B6DF70
void* sub_0000000142B6E1B0(Object_142B6E1B0*, void*, void*);   // 0x0000000142B6E1B0
void* sub_0000000142B6E3C0(Object_142B6E3C0*);   // 0x0000000142B6E3C0
void* sub_0000000142B6F810(void*);   // 0x0000000142B6F810
void* sub_0000000142B6F920(void*);   // 0x0000000142B6F920
void* sub_0000000142B71D90(void*);   // 0x0000000142B71D90
void* sub_0000000142B72490(void*);   // 0x0000000142B72490
void sub_00000001430987B0(void*, Object_142B69C10);   // 0x00000001430987B0
// iblis: differs an object is passed by value
void sub_0000000143700300(void*, void*, void*);   // 0x0000000143700300
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the operator itself, for new T[n]

// 0x0000000142B66EA0
void* sub_0000000142B66EA0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5, void* pArg6)
{
    Object_142B66EA0 tLocal1;
    sub_0000000142B66070(&tLocal1, (Object_142B66070*)pArg3, nArg4);
    void* pLocal2 = (char*)sub_0000000142B71D90(sub_0000000142B6F810(&tLocal1)) + (long long)sub_0000000142B72490(sub_0000000142B6F810(&tLocal1));
    void* pLocal3 = sub_0000000142B71D90(sub_0000000142B6F810(&tLocal1));
    void* pLocal4;
    sub_0000000142B6E1B0((Object_142B6E1B0*)(&pLocal4), pLocal3, pLocal2);
    unsigned int nLocal5 = 0;
    void* pLocal6;
    sub_00000001430987B0(&pLocal4, Object_142B69C10((Type_142B69C10*)((Object_142B66EA0_1*)sub_0000000142B6C950(&pLocal6, &nLocal5))->p00));
    void* pLocal9 = new Size48[nLocal5];
    void* pLocal10 = c_str(sub_0000000142B6F810(&tLocal1));
    void* pLocal11 = pLocal9;
    sub_0000000143700300(pLocal11, pLocal10, (void*)"Shader Bundle");
    int nLocal12 = 0;
    sub_00000001430987B0(&pLocal4, Object_142B69C10(Object_142B6C6E0(&tLocal1, &pLocal9, &nLocal12, &nArg4, &pArg5, &pArg6)));
    void* pLocal15;
    sub_0000000142B6C260(&pLocal15);
    unsigned int nLocal16 = nLocal5;
    ((Object_142B66EA0_3*)sub_0000000142B6F920(&pLocal15))->n00 = nLocal16;
    void* pLocal17 = pLocal9;
    ((Object_142B66EA0_3*)sub_0000000142B6F920(&pLocal15))->p08 = pLocal17;
    sub_0000000142B6DF70(pArg2, sub_0000000142B6C340(&pLocal15));
    sub_0000000141430280(&pLocal15);
    sub_00000001403569B0((Object_1403569B0*)(&tLocal1));
    return pArg2;
}
