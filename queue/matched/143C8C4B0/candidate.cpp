// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8C4B0;
struct Object_143C8C4B0_1;
struct Object_143D29580;
struct Object_143D49A70;
struct Object_143DA9A80;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143C8C4B0_1
{
    char _unk0x00[0x20];
};
struct Object_143C8C4B0
{
    char _unk0x00[0x2878];
    Object_143DA9A80* p2878;                // 0x2878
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
struct Object_143DA9A80
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
int sub_0000000143C89320(void*);   // 0x0000000143C89320
bool sub_0000000143C8A2C0(void*);   // 0x0000000143C8A2C0
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
bool sub_0000000143D1CAD0(Object_143D29580*, void*, void*, Object_143D49A70*);   // 0x0000000143D1CAD0
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143C8C4B0
unsigned char sub_0000000143C8C4B0(Object_143C8C4B0* pArg1, void* pArg2, void** pArg3)
{
    unsigned char nLocal1 = 0;
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        Object_143C8C4B0_1 tLocal2;
        sub_0000000144B4B120(&tLocal2);
        sub_0000000143CA1230(&tLocal2, (int)pArg2);
        bgs::protocol::account::v1::GameAccountHandle tLocal3;
        Object_143D49A70 tLocal4;
        sub_0000000143C7A790(&tLocal4, 0);
        Object_143D29580* pLocal5 = (Object_143D29580*)(&pArg1->p2878->nF0);
        if (sub_0000000143D1CAD0(pLocal5, &tLocal2, &tLocal3, &tLocal4))
        {
            sub_0000000143C8A2C0(&tLocal4);
            *pArg3 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(&tLocal3);
            nLocal1 = 1;
        }
        sub_0000000143C7C260(&tLocal4);
        sub_0000000144B4C600(&tLocal3);
        sub_0000000144B4B170(&tLocal2);
    }
    return nLocal1;
}
