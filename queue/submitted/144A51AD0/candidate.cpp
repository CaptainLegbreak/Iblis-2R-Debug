// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F008C0;
struct Object_144F00980;
struct Object_144F00C10;
struct Object_144A51AD0;
struct Object_144A51AD0_1;
struct Object_144A51AD0
{
    void* _unk0x00[14];
};
struct Object_144A51AD0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140363840(void*);   // 0x0000000140363840
struct Array_144A51AD0
{
    unsigned char* At(unsigned long long);   // 0x0000000140691970
};
extern "C" void* memset(void*, int, unsigned long long);
void* sub_0000000144A51FC0(void*);   // 0x0000000144A51FC0
void* sub_0000000144A52180(void*);   // 0x0000000144A52180
void sub_0000000144F008C0(Object_144F008C0*, void*, void*);   // 0x0000000144F008C0
void sub_0000000144F00980(Object_144F00980*, int*);   // 0x0000000144F00980
void sub_0000000144F00C10(Object_144F00C10*);   // 0x0000000144F00C10

// 0x0000000144A51AD0
bool sub_0000000144A51AD0(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140363840(sub_0000000144A52180(pArg1)) != (void*)32)
    {
        return false;
    }
    Object_144A51AD0 tLocal1;
    sub_0000000144A51FC0(&tLocal1);
    sub_0000000144F00C10((Object_144F00C10*)(&tLocal1));
    unsigned char aLocal2[32];
    memset(aLocal2, 0, 32);
    sub_0000000144F008C0((Object_144F008C0*)(&tLocal1), pArg2, pArg3);
    sub_0000000144F00980((Object_144F00980*)(&tLocal1), (int*)aLocal2);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < 32; ++nLocal3)
    {
        if (aLocal2[nLocal3] != *((Array_144A51AD0*)sub_0000000144A52180(pArg1))->At(nLocal3))
        {
            return false;
        }
    }
    return true;
}
