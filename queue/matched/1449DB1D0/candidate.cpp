// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DB1D0;
struct Object_1449DB1D0_1;
struct Object_1449DB1D0_1
{
    Object_1449DB1D0* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1449DB1D0
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_00000001449BD100(void*, void*);   // 0x00000001449BD100
bool sub_00000001449D4A00(void*, void*);   // 0x00000001449D4A00
void* sub_00000001449D5630(void*);   // 0x00000001449D5630
void* sub_00000001449D59C0(void*);   // 0x00000001449D59C0
bool sub_00000001449E2E30(void*, void*);   // 0x00000001449E2E30
void* sub_00000001449F3B80(void*, void*);   // 0x00000001449F3B80
void* sub_00000001449F5620(void*, void*);   // 0x00000001449F5620
void* sub_00000001449FB400(void*);   // 0x00000001449FB400
void* sub_0000000144AA7B30(void*, void*);   // 0x0000000144AA7B30

// 0x00000001449DB1D0
void sub_00000001449DB1D0(Object_1449DB1D0_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144AA7B30(pArg2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&pArg1->p00->n2A8));
    if (!pLocal1)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 0x5A7, (char const*)"CFriendsHandler::OnReceivedInvitationAdded unable to find InvitationsRecord %u", sub_0000000143C89300(&pArg1->p00->n2A8));
        return;
    }
    void* pLocal2 = sub_00000001449FB400(pArg1->p08);
    void* pLocal3;
    sub_00000001449F3B80(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001449F5620(pLocal2, &pLocal4);
    for (; sub_00000001449D4A00(&pLocal3, &pLocal4); sub_00000001449D59C0(&pLocal3))
    {
        void* pLocal5 = sub_00000001449D5630(&pLocal3);
        if (sub_00000001449E2E30(pLocal1, pLocal5))
        {
            void* pLocal6 = pArg1->p10;
            sub_00000001449BD100(pLocal6, pLocal5);
        }
    }
}
