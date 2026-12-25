// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140883B40;
struct Object_140886B70;
struct Object_1419C3FA0;
struct Object_1419C3FA0_1;
struct Object_1419C3FA0
{
    long long _unk0x00[5];
};
struct Object_1419C3FA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_0000000140883BE0(void*, void*);   // 0x0000000140883BE0
void* sub_00000001408858D0(Object_140883B40*, void*);   // 0x00000001408858D0
void* Member_145A51020_50(void*);   // 0x0000000140885C30
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_000000014088C800(void*);   // 0x000000014088C800
void* sub_00000001419AD0D0(void*, void*, void*, void*, void*);   // 0x00000001419AD0D0
void* Library_1419B5B20(void*, void*);   // 0x00000001419B5B20
// iblis: differs a member of the C++ library whose name can't be written here
void resize_1419C5040(void*, void*, unsigned char);   // 0x00000001419C5040
// iblis: differs a member of the C++ library whose name can't be written here

// 0x00000001419C3FA0
void* sub_00000001419C3FA0(Object_1419C3FA0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140883BE0(&pArg3, &pArg4);
    Object_1419C3FA0 tLocal1;
    Member_145A51020_50(&tLocal1);
    void* pLocal2 = (void*)((char*)pArg4 - (char*)pArg3);
    while (pLocal2 > (void*)0)
    {
        resize_1419C5040(&tLocal1, pLocal2, 0);
        pLocal2 = sub_00000001419AD0D0(Library_1419B5B20(&tLocal1, 0), (char*)Library_1419B5B20(&tLocal1, 0) + (long long)sub_000000014088C800(&tLocal1), pArg3, pArg4, &pArg1->n10);
        if (pLocal2 <= sub_000000014088C800(&tLocal1))
        {
            break;
        }
    }
    resize_1419C5040(&tLocal1, pLocal2, 0);
    sub_00000001408858D0((Object_140883B40*)pArg2, &tLocal1);
    sub_0000000140886B70((Object_140886B70*)(&tLocal1));
    return pArg2;
}
