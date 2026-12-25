// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DC3E0;
struct Object_1449DC3E0_1;
struct Object_1449DC3E0_2;
struct Object_1449DC3E0_3;
struct Object_1449DC3E0_3
{
    char _unk0x00[0x80];
};
struct Object_1449DC3E0_2
{
    char _unk0x00[0x50];
};
struct Object_1449DC3E0_1
{
    Object_1449DC3E0* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1449DC3E0
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_00000001449BD4C0(void*, void*);   // 0x00000001449BD4C0
void* sub_00000001449C0E60(void*, void*, void*);   // 0x00000001449C0E60
void sub_00000001449D41C0(void*);   // 0x00000001449D41C0
bool sub_00000001449D4AA0(void*, void*);   // 0x00000001449D4AA0
void* sub_00000001449D5670(void*);   // 0x00000001449D5670
void* sub_00000001449D5A20(void*);   // 0x00000001449D5A20
bool sub_00000001449EDC10(void*, void*, void*);   // 0x00000001449EDC10
void* sub_00000001449F3A40(void*);   // 0x00000001449F3A40
void* sub_00000001449F3C20(void*, void*);   // 0x00000001449F3C20
void* sub_00000001449F5700(void*, void*);   // 0x00000001449F5700
void* sub_00000001449FB3A0(void*);   // 0x00000001449FB3A0
void* sub_0000000144AA7C70(void*, void*);   // 0x0000000144AA7C70
void* Message_141359160(void*);   // 0x0000000144C674E0
void sub_0000000144C67540(void*);   // 0x0000000144C67540

// 0x00000001449DC3E0
void sub_00000001449DC3E0(Object_1449DC3E0_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144AA7C70(pArg2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&pArg1->p00->n2A8));
    if (!pLocal1)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 0x615, (char const*)"CFriendsHandler::OnSentInvitationAdded unable to find InvitationsRecord %u", sub_0000000143C89300(&pArg1->p00->n2A8));
        return;
    }
    void* pLocal2 = sub_00000001449F3A40(pArg1->p08);
    void* pLocal3;
    sub_00000001449F3C20(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001449F5700(pLocal2, &pLocal4);
    for (; sub_00000001449D4AA0(&pLocal3, &pLocal4); sub_00000001449D5A20(&pLocal3))
    {
        void* pLocal5 = sub_00000001449D5670(&pLocal3);
        Object_1449DC3E0_2 tLocal6;
        Message_141359160(&tLocal6);
        if (sub_00000001449EDC10(pLocal1, sub_00000001449FB3A0(pLocal5), &tLocal6))
        {
            void* pLocal7 = pArg1->p10;
            Object_1449DC3E0_3 tLocal8;
            void* pLocal9 = sub_00000001449C0E60(&tLocal8, pLocal5, &tLocal6);
            sub_00000001449BD4C0(pLocal7, pLocal9);
            sub_00000001449D41C0(&tLocal8);
        }
        sub_0000000144C67540(&tLocal6);
    }
}
