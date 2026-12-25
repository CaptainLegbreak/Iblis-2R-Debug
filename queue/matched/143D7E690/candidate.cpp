// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D29580;
struct Object_143D49A70;
struct Object_143D7E690;
struct Object_143D7E690_1;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143D7E690_1
{
    void* _unk0x00[6];
};
struct Object_143D7E690
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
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

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void sub_0000000143C81DF0(void*, void*, void*);   // 0x0000000143C81DF0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143D1CAD0(Object_143D29580*, void*, void*, Object_143D49A70*);   // 0x0000000143D1CAD0
void sub_0000000143D7DE60(void*, void*, void*);   // 0x0000000143D7DE60
void sub_0000000143D7E030(void*, void*, void*, void*);   // 0x0000000143D7E030
void sub_0000000143D7EC10(void*, void*, void*, void*);   // 0x0000000143D7EC10
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143D7E690
void sub_0000000143D7E690(Object_143D7E690** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (*pArg1)
    {
        bgs::protocol::account::v1::GameAccountHandle tLocal1;
        Object_143D29580* pLocal2 = (Object_143D29580*)(&(*pArg1)->nF0);
        Object_143D7E690_1 tLocal3;
        Object_143D49A70* pLocal4 = (Object_143D49A70*)sub_0000000143C7A790(&tLocal3, 0);
        bool bLocal5 = sub_0000000143D1CAD0(pLocal2, pArg2, &tLocal1, pLocal4);
        sub_0000000143C7C260(&tLocal3);
        if (bLocal5)
        {
            sub_0000000143D7EC10(&(*pArg1)->nF0, &tLocal1, pArg4, pArg5);
            if (sub_00000001403BD260(pArg4, (void*)"OSI.NotificationMessage"))
                sub_0000000143D7DE60(pArg1, &tLocal1, pArg5);
            else if (sub_00000001403BD260(pArg4, (void*)"OSI.GameInvite"))
                sub_0000000143D7E030(pArg1, &tLocal1, pArg2, pArg5);
        }
        else
        {
            void* pLocal6 = &(*pArg1)->nF0;
            Buffer tLocal7;
            unsigned char nLocal8;
            sub_00000001403353E0(&tLocal7, (void const*)"Received notification from unknown sender", (unsigned long long)sub_0000000140335370(&nLocal8));
            sub_0000000143C81DF0(pLocal6, (void*)3, &tLocal7);
            FreeBuffer(tLocal7);
        }
        sub_0000000144B4C600(&tLocal1);
    }
}
