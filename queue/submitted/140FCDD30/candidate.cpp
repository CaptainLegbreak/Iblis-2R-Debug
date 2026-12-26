// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Array_140FF53E0;
struct Made_140FE5DD0;
struct Object_140FE7C70;
struct Object_140FE7CE0;
struct Object_140FCDD30;
struct Object_140FCDD30;
struct Object_140FCDD30;
struct Object_140FCDD30;
struct Object_140FCDD30;
struct Object_140FCDD30_5;
struct Made_140FE5DD0
{
    Made_140FE5DD0(const int&);   // 0x0000000140FE5DD0
    // iblis: differs a constructor
    int nValue;
};
struct Object_140FCDD30
{
    Object_140FCDD30() = default;
    Object_140FCDD30(int, int, int);
    void* _unk0x00[2];
};
struct Object_140FCDD30_5
{
    long long _unk0x00[68];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140FCB210(Array_140FF53E0*, Object_140FCDD30, Object_140FCDD30, void*, void*);   // 0x0000000140FCB210
// iblis: differs a struct is passed by value
void* sub_0000000140FCD4D0(void*, int);   // 0x0000000140FCD4D0
void* sub_0000000140FDEB70(void*, Object_140FE7CE0*, void*, void*);   // 0x0000000140FDEB70
unsigned char sub_0000000140FE09C0(void*, Object_140FCDD30);   // 0x0000000140FE09C0
// iblis: differs a struct is passed by value
void* sub_0000000140FE2C20(Object_140FCDD30, Object_140FCDD30);   // 0x0000000140FE2C20
// iblis: differs a struct is passed by value
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void* sub_0000000140FE7C70(Object_140FE7C70*, void*);   // 0x0000000140FE7C70
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0
void sub_0000000140FE8FD0(void*);   // 0x0000000140FE8FD0
Object_140FCDD30 sub_0000000140FEA800(void**, long long);   // 0x0000000140FEA800
// iblis: differs it hands back a struct

// 0x0000000140FCDD30
void* sub_0000000140FCDD30(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_0000000140FE2C20(*(Object_140FCDD30*)pArg3, *(Object_140FCDD30*)pArg4))
    {
        sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
        return pArg2;
    }
    int nLocal1 = sub_0000000140FE09C0(pArg1, *(Object_140FCDD30*)pArg3);
    void* pLocal2 = sub_0000000140FCD4D0(pArg1, nLocal1);
    if (pLocal2)
    {
        if (pLocal2 > (void*)(long long)sub_0000000140FE3A60(Made_140FE5DD0(512)) || pLocal2 > sub_0000000140FE2C20(*(Object_140FCDD30*)pArg3, *(Object_140FCDD30*)pArg4))
        {
            sub_0000000140FE7CE0((Object_140FE7CE0*)pArg2, g_0000000145D9F68E);
            return pArg2;
        }
        unsigned char nLocal4;
        void* pLocal3 = sub_0000000140383E30(&nLocal4);
        Object_140FCDD30 tLocal5;
        tLocal5 = sub_0000000140FEA800((void**)pArg3, (long long)pLocal2);
        Object_140FCDD30 tLocal6;
        tLocal6 = tLocal5;
        Object_140FCDD30 tLocal7;
        tLocal7 = *(Object_140FCDD30*)pArg3;
        Object_140FCDD30 tLocal8;
        tLocal8 = tLocal7;
        Object_140FCDD30_5 tLocal9;
        sub_0000000140FE7C70((Object_140FE7C70*)pArg2, sub_0000000140FCB210((Array_140FF53E0*)(&tLocal9), tLocal8, tLocal6, pLocal3, 0));
        sub_0000000140FE8FD0(&tLocal9);
        return pArg2;
    }
    sub_0000000140FDEB70(pArg1, (Object_140FE7CE0*)pArg2, pArg3, pArg4);
    return pArg2;
}
