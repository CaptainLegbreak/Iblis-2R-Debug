// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D2A6C0;
struct Object_143D33370;
struct Object_143D33370_1;
struct Object_143D426B0;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143D33370_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_143D33370
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
    char _unk0x00[0x28];
};
}}}}
struct Object_143D2A6C0
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;                   // 0x1E188
};

void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
int sub_0000000143D2A6C0(Object_143D2A6C0*, void*, void*);   // 0x0000000143D2A6C0
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143D33370
int sub_0000000143D33370(Object_143D2A6C0** pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 2;
    void* pLocal2 = &(*pArg1)->n1E188;
    if (sub_0000000143D426B0((Object_143D426B0*)sub_0000000143D42310(pLocal2, pArg2)))
    {
        bgs::protocol::account::v1::GameAccountHandle tLocal3;
        void* pLocal4 = &(*pArg1)->n1E188;
        sub_0000000143C89D80(&tLocal3, *(int*)sub_0000000143D42830(sub_0000000143D42310(pLocal4, pArg2)));
        void* pLocal5 = &(*pArg1)->n1E188;
        sub_0000000143C89E00(&tLocal3, ((Object_143D33370*)sub_0000000143D42830(sub_0000000143D42310(pLocal5, pArg2)))->n08);
        void* pLocal6 = &(*pArg1)->n1E188;
        sub_0000000143C89DC0(&tLocal3, ((Object_143D33370_1*)sub_0000000143D42830(sub_0000000143D42310(pLocal6, pArg2)))->n0C);
        Object_143D2A6C0* pLocal7 = *pArg1;
        nLocal1 = sub_0000000143D2A6C0(pLocal7, &tLocal3, pArg3);
        sub_0000000144B4C600(&tLocal3);
    }
    return nLocal1;
}
