// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403FF7F0;
struct Object_1405ED8C0;
struct Object_1405ED8C0_1;
struct Object_1405ED8C0_2;
struct Object_1405ED8C0_2;
struct Object_1405ED8C0_4;
struct Object_1405ED8C0_2;
struct Object_1405ED8C0
{
    void* p00;                          // 0x00
};
struct Object_1405ED8C0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405ED8C0_2
{
    Object_1405ED8C0_2() = default; Object_1405ED8C0_2(int);
    int _unk0x00[3];
};
struct Object_1405ED8C0_4
{
    long long _unk0x00[2];
};

void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
bool sub_00000001405EEFB0(void*, void*);   // 0x00000001405EEFB0
void* sub_00000001405EEFC0(void*, void*, void*);   // 0x00000001405EEFC0

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_1405ED8C0_1
{
    unsigned char nLocal5;
    unsigned char nLocal7;
    void* pLocal1;
    void* pLocal2;
    int nLocal3;
    char _unk5[4];
    int nLocal4;
    char _unk6[4];
    Object_1405ED8C0_2 tLocal6;
};

// 0x00000001405ED8C0
bool sub_00000001405ED8C0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Frame_1405ED8C0_1 tFrame1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &tFrame1.pLocal1, pArg2);
    tFrame1.pLocal2 = &tFrame1.nLocal3;
    if (sub_0000000140357070(&tFrame1.pLocal1, ((Object_1405ED8C0*)sub_00000001403541B0((void**)tFrame1.pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &tFrame1.nLocal4)))->p00))
    {
        if (!sub_00000001405EEFB0(&tFrame1.nLocal5, &((Object_1405ED8C0_1*)sub_00000001403574D0(&tFrame1.pLocal1))->n10))
        {
            if (!nArg4)
            {
                __stosb((unsigned char*)(&tFrame1.tLocal6), 0, 12);
                *(Object_1405ED8C0_2*)pArg3 = tFrame1.tLocal6;
            }
            return false;
        }
        Object_1405ED8C0_4 tLocal8;
        *(Object_1405ED8C0_2*)pArg3 = *(Object_1405ED8C0_2*)sub_00000001405EEFC0(&tFrame1.nLocal7, &tLocal8, &((Object_1405ED8C0_1*)sub_00000001403574D0(&tFrame1.pLocal1))->n10);
        return true;
    }
    if (!nArg4)
    {
        Object_1405ED8C0_2 tLocal9 = {};
        *(Object_1405ED8C0_2*)pArg3 = tLocal9;
    }
    return false;
}
