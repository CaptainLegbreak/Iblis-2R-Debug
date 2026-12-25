// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410A7840;
struct Object_1410A7840_3;
struct Object_141119A90;
struct Object_1410C87D0;
struct Object_1410C87D0_1;
struct Object_1410C87D0_2;
struct Object_1410C87D0_3;
struct Object_1410C87D0_4;
struct Object_1410C87D0_5;
struct Object_1410C87D0_6;
struct Object_1410C87D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1410C87D0_1
{
    char _unk0x00[0x8];
    Object_1410C87D0_2* p08;            // 0x08
};
struct Object_1410C87D0_2
{
    char _unk0x00[0x48];
    Object_1410C87D0_3* p48;            // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
};
struct Object_1410C87D0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1410C87D0_4
{
    void* _unk0x00[2];
};
struct Object_1410C87D0_5
{
    void* _unk0x00[2];
};
struct Object_1410C87D0_6
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void sub_0000000141066BA0(void*);   // 0x0000000141066BA0
bool sub_000000014106B300(void*);   // 0x000000014106B300
void* sub_000000014106B400(void*);   // 0x000000014106B400
void* sub_000000014106B420(void*);   // 0x000000014106B420
void* sub_00000001410A7840(Object_1410A7840*, void*, Object_1410A7840_3*);   // 0x00000001410A7840
void* sub_00000001410A7D20(void*, void*);   // 0x00000001410A7D20
void* sub_0000000141119A90(Object_141119A90*);   // 0x0000000141119A90
namespace D2UnkOwner14078EEA0 { 
void* sub_0000000141119AF0(void*, void*);   // 0x0000000141119AF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void* sub_00000001411249E0(void*);   // 0x00000001411249E0
void* sub_0000000141128540(void*);   // 0x0000000141128540

// 0x00000001410C87D0
bool sub_00000001410C87D0(Object_1410C87D0* pArg1, Object_1410C87D0_1* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001410A7D20(pLocal1, pArg2->p08);
    if (pLocal2 && sub_0000000140362490(pArg1->p08, pLocal2))
    {
        return true;
    }
    if (pArg2->p08->n7C == 2)
    {
        void* pLocal3 = pArg1->p00;
        Object_1410C87D0_4 tLocal4;
        sub_00000001410A7840((Object_1410A7840*)pLocal3, &tLocal4, (Object_1410A7840_3*)pArg2->p08->p48->p08);
        if (sub_000000014106B300(&tLocal4))
        {
            void* pLocal5 = sub_000000014106B420(&tLocal4);
            Object_1410C87D0_5 tLocal7;
            void* pLocal6 = sub_0000000141119A90((Object_141119A90*)sub_000000014106B400(D2UnkOwner14078EEA0::sub_0000000141119AF0(pLocal5, &tLocal7)));
            ((Shared_1405830D0*)(&tLocal7))->Shared_1405830D0::~Shared_1405830D0();
            Object_1410C87D0_6* pLocal8 = (Object_1410C87D0_6*)sub_00000001411249E0(pLocal6);
            void* pLocal9 = sub_0000000141128540(pLocal6);
            for (; pLocal8 != pLocal9; pLocal8 = (Object_1410C87D0_6*)(&pLocal8->nB8))
            {
                void* pLocal10 = pLocal8;
                void* pLocal11 = c_str(pLocal10);
                void* pLocal12 = pArg1->p08;
                if (sub_0000000140362490(pLocal12, pLocal11))
                {
                    unsigned char nLocal13 = 1;
                    sub_0000000141066BA0(&tLocal4);
                    return *(bool*)&nLocal13;
                }
            }
        }
        sub_0000000141066BA0(&tLocal4);
    }
    return false;
}
