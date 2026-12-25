// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403FF7F0;
struct Object_14052C8F0;
struct Object_14052C8F0_1;
struct Object_14052C8F0_2;
struct Object_14052C8F0_3;
struct Object_14052C8F0_4;
struct Object_14052C8F0_3;
struct Object_14052C8F0_6;
struct Object_14052C8F0_7;
struct Object_14052C8F0_3;
struct Object_14052C8F0
{
    void* p00;                          // 0x00
};
struct Object_14052C8F0_1
{
    void* _unk0x00[2];
};
struct Object_14052C8F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14052C8F0_3
{
    long long _unk0x00[2];
};
struct Object_14052C8F0_4
{
    long long _unk0x00[2];
};
struct Object_14052C8F0_6
{
    long long _unk0x00[5];
};
struct Object_14052C8F0_7
{
    long long _unk0x00[2];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_00000001403D40A0(void*);   // 0x00000001403D40A0
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000140530F90(void*, void*);   // 0x0000000140530F90
void sub_0000000140530FD0(void*, void*);   // 0x0000000140530FD0
bool sub_0000000140533870(void*, void*);   // 0x0000000140533870
void* sub_0000000140533AB0(void*, void*, void*);   // 0x0000000140533AB0

// 0x000000014052C8F0
bool sub_000000014052C8F0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &pLocal1, pArg2);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    Object_14052C8F0_1 tLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_14052C8F0*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &tLocal4)))->p00))
    {
        unsigned char nLocal5;
        if (!sub_0000000140533870(&nLocal5, &((Object_14052C8F0_2*)sub_00000001403574D0(&pLocal1))->n10))
        {
            if (!nArg4)
            {
                Object_14052C8F0_3 tLocal7;
                Object_14052C8F0_4 tLocal6;
                tLocal7 = *(Object_14052C8F0_3*)sub_00000001403D40A0(&tLocal6);
                sub_0000000140530FD0(pArg3, &tLocal7);
            }
            return false;
        }
        Object_14052C8F0_6 tLocal9;
        bool nLocal8;
        sub_0000000140530F90(pArg3, sub_0000000140533AB0(&nLocal8, &tLocal9, &((Object_14052C8F0_2*)sub_00000001403574D0(&pLocal1))->n10));
        FreeBuffer(*(Buffer*)(&tLocal9));
        return true;
    }
    if (!nArg4)
    {
        Object_14052C8F0_7 tLocal10;
        Object_14052C8F0_3 tLocal11;
        tLocal11 = *(Object_14052C8F0_3*)sub_00000001403D40A0(&tLocal10);
        sub_0000000140530FD0(pArg3, &tLocal11);
    }
    return false;
}
