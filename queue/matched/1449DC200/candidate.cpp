// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DC200;
struct Object_1449DC200_1;
struct Object_1449DC200_1
{
    Object_1449DC200* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1449DC200
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_00000001449BD1F0(void*, void*);   // 0x00000001449BD1F0
bool sub_00000001449D4AF0(void*, void*);   // 0x00000001449D4AF0
void* sub_00000001449D5690(void*);   // 0x00000001449D5690
void* sub_00000001449D5A50(void*);   // 0x00000001449D5A50
unsigned char sub_00000001449E2F70(void*, void*);   // 0x00000001449E2F70
void* sub_00000001449F3C70(void*, void*);   // 0x00000001449F3C70
void* sub_00000001449F5770(void*, void*);   // 0x00000001449F5770
void* sub_00000001449FB420(void*);   // 0x00000001449FB420
void* sub_0000000144AA7C70(void*, void*);   // 0x0000000144AA7C70

// 0x00000001449DC200
void sub_00000001449DC200(Object_1449DC200_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144AA7C70(pArg2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&pArg1->p00->n2A8));
    if (!pLocal1)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 0x5F0, (char const*)"CFriendsHandler::OnSentInvitationAdded unable to find InvitationsRecord %u", sub_0000000143C89300(&pArg1->p00->n2A8));
        return;
    }
    void* pLocal2 = sub_00000001449FB420(pArg1->p08);
    void* pLocal3;
    sub_00000001449F3C70(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001449F5770(pLocal2, &pLocal4);
    for (; sub_00000001449D4AF0(&pLocal3, &pLocal4); sub_00000001449D5A50(&pLocal3))
    {
        void* pLocal5 = sub_00000001449D5690(&pLocal3);
        if (sub_00000001449E2F70(pLocal1, pLocal5))
        {
            void* pLocal6 = pArg1->p10;
            sub_00000001449BD1F0(pLocal6, pLocal5);
        }
    }
}
