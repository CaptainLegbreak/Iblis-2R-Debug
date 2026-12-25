// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1AAE0;
struct Object_143D7DC20;
struct Object_143D7DC20_1;
struct Object_143D7DC20_2;
struct Object_143D7DC20_3;
struct Object_143D7DC20_4;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143D7DC20_4
{
    char _unk0x00[0x138];
};
struct Object_143D7DC20_3
{
    void* _unk0x00[5];
};
struct Object_143D7DC20_2
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143D7DC20_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_143D7DC20
{
    Object_143D7DC20_2* p00;                // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1397];
    unsigned char n13C8;                    // 0x13C8
};
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
    char _unk0x00[0x28];
};
}}}}
struct Object_143D1AAE0
{
    void sub_0000000143D1AAE0();   // 0x0000000143D1AAE0
};

void* sub_00000001416938F0(void*);   // 0x00000001416938F0
void* sub_00000001416C49E0(void*, void*);   // 0x00000001416C49E0
void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
void* sub_0000000143D1A500(void*, void*);   // 0x0000000143D1A500
void* sub_0000000143D1B720(void*, void*);   // 0x0000000143D1B720
void sub_0000000143D41030(void*);   // 0x0000000143D41030
void* sub_0000000143D85090(void*);   // 0x0000000143D85090
void* sub_0000000143D85160(void*, void*);   // 0x0000000143D85160
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143D7DC20
void sub_0000000143D7DC20(Object_143D7DC20* pArg1, void** pArg2)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_00000001416938F0(&pArg1->n30); ++nLocal1)
    {
        void* pLocal2;
        if (((Object_143D7DC20_1*)(pLocal2 = &pArg1->n30, sub_00000001416C49E0(pLocal2, (void*)nLocal1)))->p28 == *pArg2)
        {
            bgs::protocol::account::v1::GameAccountHandle tLocal3;
            sub_0000000143C89D80(&tLocal3, (int)*pArg2);
            sub_0000000143C89DC0(&tLocal3, 0x4F5349);
            sub_0000000143C89E00(&tLocal3, 100);
            void* pLocal4 = &pArg1->p00->nF0;
            Object_143D7DC20_3 tLocal5;
            void* pLocal6 = sub_0000000143D1B720(pLocal4, &tLocal5);
            ((Object_143D1AAE0*)sub_0000000143D1A500(pLocal6, &tLocal3))->sub_0000000143D1AAE0();
            sub_0000000143D41030(&tLocal5);
            void* pLocal7 = &pArg1->n30;
            sub_0000000143D85160(pLocal7, &((Object_143D7DC20_4*)sub_0000000143D85090(&pArg1->n30))[nLocal1]);
            pArg1->n13C8 = 1;
            sub_0000000144B4C600(&tLocal3);
            break;
            sub_0000000144B4C600(&tLocal3);
        }
    }
}
