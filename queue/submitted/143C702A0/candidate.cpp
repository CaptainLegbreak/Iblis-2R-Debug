// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403A72B0;
struct Object_143C702A0;
struct Object_143C702A0_1;
struct Object_143C702A0_2;
struct Object_143C702A0_3;
struct Object_143C702A0_4;
struct Object_143C702A0_5;
struct Object_143C7D4F0;
struct Object_143D1B7C0;
struct Object_143D1BE80;
struct Object_143D49A70;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143C702A0_5
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143C702A0_4
{
    void* _unk0x00[6];
};
struct Object_143C702A0_3
{
    char _unk0x00[0x28];
};
struct Object_143C702A0_2
{
    void* _unk0x00[6];
};
struct Object_143C702A0_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143C702A0
{
    char _unk0x00[0x70C8];
    Object_143C702A0_1* p70C8;              // 0x70C8
};
struct Object_143D49A70
{
    void* _unk0x00[6];
};
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
    char _unk0x00[0x28];
};
}}}}
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143C7D4F0
{
    char _unk0x00[0xDB0];
};

extern char g_000000014859A768[];   // 0x000000014859A768
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140E95210(void*, void*, void*);   // 0x0000000140E95210
void sub_0000000143C74130(void*, void*);   // 0x0000000143C74130
void sub_0000000143C741C0(void*, void*);   // 0x0000000143C741C0
// iblis: differs its result is read at the size this caller uses
bool sub_0000000143C74700(void*, void*);   // 0x0000000143C74700
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7BEA0(void*);   // 0x0000000143C7BEA0
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143C7D510(void*);   // 0x0000000143C7D510
void* sub_0000000143C7D580(void*);   // 0x0000000143C7D580
void* sub_0000000143C7D7D0(void*);   // 0x0000000143C7D7D0
int sub_0000000143C824C0(void*);   // 0x0000000143C824C0
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
bool sub_0000000143C8A2C0(void*);   // 0x0000000143C8A2C0
void* sub_0000000143C8A370(void*);   // 0x0000000143C8A370
bool sub_0000000143D1B7C0(Object_143D1B7C0*, void*, void*, Object_143D49A70*);   // 0x0000000143D1B7C0
void* sub_0000000143D1BE80(Object_143D1BE80*, void*, void*, Object_143D49A70*);   // 0x0000000143D1BE80
int sub_0000000143D1BFC0(void*, void*, void*, void*, unsigned char);   // 0x0000000143D1BFC0
bool sub_0000000143D1C7D0(void*, void*, void*, void*);   // 0x0000000143D1C7D0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143D1D650(void*, void*);   // 0x0000000143D1D650
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143C702A0
int sub_0000000143C702A0(Object_143C702A0* pArg1, void* pArg2, void* pArg3, Object_1403A72B0* pArg4, void* pArg5, void* pArg6, void* pArg7, unsigned char nArg8)
{
    int nLocal1 = 1;
    bgs::protocol::account::v1::GameAccountHandle tLocal2;
    sub_0000000143C89D80(&tLocal2, (int)pArg2);
    sub_0000000143C89DC0(&tLocal2, sub_0000000143C824C0(pArg1->p70C8));
    sub_0000000143C89E00(&tLocal2, 100);
    Buffer tLocal3;
    InlineString16(&tLocal3);
    Object_143C702A0_2 tLocal4;
    sub_0000000143C7A790(&tLocal4, 1);
    void* pLocal5 = &pArg1->p70C8->nF0;
    int nLocal6 = sub_0000000143D1BFC0(pLocal5, &tLocal2, &tLocal3, &tLocal4, 0);
    sub_0000000143C8A2C0(&tLocal4);
    Object_143C702A0_3 tLocal7;
    sub_0000000144B4B120(&tLocal7);
    Object_143C702A0_4 tLocal8;
    sub_0000000143C7A790(&tLocal8, 0);
    void* pLocal9 = &pArg1->p70C8->nF0;
    if (sub_0000000143D1C7D0(pLocal9, &tLocal2, &tLocal7, &tLocal8))
    {
        sub_0000000143C8A2C0(&tLocal8);
        int nLocal10 = sub_0000000143C89300(&tLocal7);
        sub_0000000143C741C0(pArg6, &nLocal10);
    }
    else
    {
        sub_0000000143C8A2C0(&tLocal8);
        void* pLocal11 = &pArg1->p70C8->nF0;
        sub_0000000143D1D650(pLocal11, &tLocal2);
    }
    sub_0000000143C7C260(&tLocal8);
    if (nLocal6 == 2)
    {
        if (!sub_0000000140336690() && nArg8 && sub_00000001403A72B0(pArg4) && sub_0000000140363840(sub_0000000143C7D580(pArg4)) > nullptr && sub_00000001406011D0(pArg6))
            Erase(pArg5, sub_0000000143C7D7D0(pArg4));
        else
            Erase(pArg5, &tLocal3);
        nLocal1 = 0;
        Object_143D49A70 tLocal12;
        sub_0000000143C7A790(&tLocal12, 0);
        Object_143D1BE80* pLocal13 = (Object_143D1BE80*)(&pArg1->p70C8->nF0);
        Object_143C7D4F0 tLocal14;
        sub_0000000143D1BE80(pLocal13, &tLocal14, &tLocal2, &tLocal12);
        if (sub_0000000143C7D4F0(&tLocal14))
        {
            sub_0000000143C8A2C0(&tLocal12);
            sub_0000000143C74130(pArg7, &((Object_143C702A0_5*)sub_0000000143C7D510(&tLocal14))->n70);
        }
        sub_0000000143C7BEA0(&tLocal14);
        sub_0000000143C7C260(&tLocal12);
    }
    else if (sub_0000000140336690())
    {
        void* pLocal15;
        void* pLocal16;
        void* pLocal17;
        void* pLocal18;
        void* pLocal19;
        if (nLocal6 == 3 || nLocal6 == 0 && (pLocal19 = sub_0000000140E95210(&pLocal17, g_000000014859A768, nullptr), (pLocal18 = sub_000000014037A720(&pLocal15, sub_00000001403981F0(&pLocal16), pArg3), sub_0000000143C74700(pLocal18, pLocal19))))
            nLocal1 = 2;
    }
    else
    {
        void* pLocal20;
        void* pLocal21;
        void* pLocal22;
        void* pLocal23;
        void* pLocal24;
        if (nLocal6 == 3 || (pLocal24 = sub_0000000140E95210(&pLocal22, g_000000014859A768, nullptr), (pLocal23 = sub_000000014037A720(&pLocal20, sub_00000001403981F0(&pLocal21), pArg3), sub_0000000143C74700(pLocal23, pLocal24))))
        {
            if (sub_00000001403A72B0(pArg4) && sub_0000000140363840(sub_0000000143C7D580(pArg4)) > nullptr && sub_00000001406011D0(pArg6))
            {
                Erase(pArg5, sub_0000000143C8A370(pArg4));
                nLocal1 = 0;
            }
            else
            {
                Object_143D49A70 tLocal25;
                sub_0000000143C7A790(&tLocal25, 0);
                Object_143D1B7C0* pLocal26 = (Object_143D1B7C0*)(&pArg1->p70C8->nF0);
                if (sub_0000000143D1B7C0(pLocal26, &tLocal2, &tLocal3, &tLocal25) && sub_00000001406011D0(pArg6))
                {
                    sub_0000000143C8A2C0(&tLocal25);
                    Erase(pArg5, &tLocal3);
                    nLocal1 = 0;
                }
                else
                {
                    sub_0000000143C8A2C0(&tLocal25);
                    nLocal1 = 2;
                }
                sub_0000000143C7C260(&tLocal25);
            }
        }
    }
    int nLocal27 = nLocal1;
    sub_0000000144B4B170(&tLocal7);
    sub_0000000143C7C260(&tLocal4);
    FreeBuffer(tLocal3);
    sub_0000000144B4C600(&tLocal2);
    return nLocal27;
}
