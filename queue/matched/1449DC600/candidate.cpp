// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449BD3D0;
struct Object_1449DC600;
struct Object_1449DC600_1;
struct Object_1449DC600_2;
namespace bgs { namespace protocol { namespace friends { namespace v2 { namespace client { struct ReceivedInvitation; } } } } }
struct Object_1449DC600_2
{
    char _unk0x00[0x90];
};
struct Object_1449DC600_1
{
    Object_1449DC600* p00;                  // 0x00
    void* p08;                              // 0x08
    Object_1449BD3D0* p10;                  // 0x10
};
struct Object_1449DC600
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};
namespace bgs { namespace protocol { namespace friends { namespace v2 { namespace client { 
struct ReceivedInvitation
{
    ReceivedInvitation();   // 0x0000000144C65FE0
    char _unk0x00[0x60];
};
}}}}}

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_00000001449BD3D0(Object_1449BD3D0*, void*);   // 0x00000001449BD3D0
void* sub_00000001449C0DF0(void*, void*, void*);   // 0x00000001449C0DF0
void sub_00000001449D4180(void*);   // 0x00000001449D4180
bool sub_00000001449D4AA0(void*, void*);   // 0x00000001449D4AA0
void* sub_00000001449D5670(void*);   // 0x00000001449D5670
void* sub_00000001449D5A20(void*);   // 0x00000001449D5A20
bool sub_00000001449EDA60(void*, void*, void*);   // 0x00000001449EDA60
void* sub_00000001449F3A20(void*);   // 0x00000001449F3A20
void* sub_00000001449F3C20(void*, void*);   // 0x00000001449F3C20
void* sub_00000001449F5700(void*, void*);   // 0x00000001449F5700
void* sub_00000001449FB3A0(void*);   // 0x00000001449FB3A0
void* sub_0000000144AA7B30(void*, void*);   // 0x0000000144AA7B30
void sub_0000000144C66040(void*);   // 0x0000000144C66040
// iblis: differs a destructor, called for a part of the object

// 0x00000001449DC600
void sub_00000001449DC600(Object_1449DC600_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144AA7B30(pArg2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&pArg1->p00->n2A8));
    if (!pLocal1)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 0x5CB, (char const*)"CFriendsHandler::OnReceivedInvitationRemoved unable to find InvitationsRecord %u", sub_0000000143C89300(&pArg1->p00->n2A8));
        return;
    }
    void* pLocal2 = sub_00000001449F3A20(pArg1->p08);
    void* pLocal3;
    sub_00000001449F3C20(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001449F5700(pLocal2, &pLocal4);
    for (; sub_00000001449D4AA0(&pLocal3, &pLocal4); sub_00000001449D5A20(&pLocal3))
    {
        void* pLocal5 = sub_00000001449D5670(&pLocal3);
        bgs::protocol::friends::v2::client::ReceivedInvitation tLocal6;
        if (sub_00000001449EDA60(pLocal1, sub_00000001449FB3A0(pLocal5), &tLocal6))
        {
            Object_1449BD3D0* pLocal7 = pArg1->p10;
            Object_1449DC600_2 tLocal8;
            void* pLocal9 = sub_00000001449C0DF0(&tLocal8, pLocal5, &tLocal6);
            sub_00000001449BD3D0(pLocal7, pLocal9);
            sub_00000001449D4180(&tLocal8);
        }
        sub_0000000144C66040(&tLocal6);
    }
}
