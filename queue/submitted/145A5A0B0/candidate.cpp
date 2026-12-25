// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140883B40;
struct Object_140886B70;
struct Object_145A586D0;
struct Object_145A5A0B0;
struct Object_145A5A0B0_1;
struct Object_145A5A0B0
{
    long long _unk0x00[5];
};
struct Object_145A5A0B0_1
{
    char n00;                           // 0x00
};

void* sub_00000001408858D0(Object_140883B40*, void*);   // 0x00000001408858D0
void sub_00000001408878B0(void*, unsigned char);   // 0x00000001408878B0
void* sub_000000014088A710(void*);   // 0x000000014088A710
void* sub_0000000143850A20(void*);   // 0x0000000143850A20
void sub_0000000145A586D0(Object_145A586D0*, unsigned long long);   // 0x0000000145A586D0

struct Value_145A5A0B0_1
{
    ~Value_145A5A0B0_1();   // 0x0000000140886B70
    long long _unk0x00[5];
};
Value_145A5A0B0_1 sub_0000000140885C30();   // 0x0000000140885C30
// iblis: differs the object is seen here through a placeholder type of this unit

struct Class_145A5A0B0
{
    Class_145A5A0B0(void* pArg2);
};

// 0x0000000145A5A0B0
Class_145A5A0B0::Class_145A5A0B0(void* pArg2)
{
    int nLocal1 = 0;
    Value_145A5A0B0_1 tLocal2 = sub_0000000140885C30();
    sub_0000000145A586D0((Object_145A586D0*)(&tLocal2), (unsigned long long)sub_0000000143850A20(pArg2));
    void* pLocal3 = sub_000000014088A710(pArg2);
    void* pLocal4 = (char*)pLocal3 + (long long)sub_0000000143850A20(pArg2);
    unsigned long long nLocal5 = (unsigned long long)pLocal3;
    while ((void*)nLocal5 != pLocal4)
    {
        unsigned char nLocal6 = (unsigned char)((Object_145A5A0B0_1*)nLocal5)->n00;
        ++nLocal5;
        char nLocal7 = (char)nLocal6;
        if (nLocal7 == 13)
        {
            if (((Object_145A5A0B0_1*)nLocal5)->n00 == 10)
            {
                ++nLocal5;
            }
            sub_00000001408878B0(&tLocal2, 10);
        }
        else
        {
            sub_00000001408878B0(&tLocal2, (unsigned char)nLocal7);
        }
    }
    sub_00000001408858D0((Object_140883B40*)((void*)this), &tLocal2);
    nLocal1 |= 1;
}
