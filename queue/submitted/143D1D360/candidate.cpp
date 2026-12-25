// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1D1D0;
struct Object_143D1D360;
struct Object_143D49A70;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143D1D360
{
    char _unk0x00[0x20];
};
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
    void* _unk0x00[5];
};
}}}}
struct Object_143D1D1D0
{
    unsigned char n00;                      // 0x00
};

void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
bool sub_0000000143D1C7D0(void*, void*, void*, void*);   // 0x0000000143D1C7D0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143D1D1D0(Object_143D1D1D0*, void*, Object_143D49A70*);   // 0x0000000143D1D1D0
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143D1D360
bool sub_0000000143D1D360(Object_143D1D1D0* pArg1, int* pArg2, Object_143D49A70* pArg3)
{
    bool bLocal1 = false;
    Object_143D1D360 tLocal2;
    sub_0000000144B4B120(&tLocal2);
    bgs::protocol::account::v1::GameAccountHandle tLocal3;
    sub_0000000143C89D80(&tLocal3, *pArg2);
    sub_0000000143C89E00(&tLocal3, 100);
    sub_0000000143C89DC0(&tLocal3, 0x4F5349);
    sub_0000000143D48510(pArg3, &pArg1->n00);
    if (sub_0000000143D1C7D0(pArg1, &tLocal3, &tLocal2, pArg3))
        bLocal1 = sub_0000000143D1D1D0(pArg1, &tLocal2, pArg3);
    bool bLocal4 = bLocal1;
    sub_0000000144B4C600(&tLocal3);
    sub_0000000144B4B170(&tLocal2);
    return bLocal4;
}
