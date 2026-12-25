// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449D9810;
struct Object_1449D9810_1;
struct Object_1449D9810_1
{
    Object_1449D9810* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1449D9810
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_00000001449BD010(void*, void*);   // 0x00000001449BD010
bool sub_00000001449D4960(void*, void*);   // 0x00000001449D4960
void* sub_00000001449D55F0(void*);   // 0x00000001449D55F0
void* sub_00000001449D5960(void*);   // 0x00000001449D5960
void* sub_00000001449F3AE0(void*, void*);   // 0x00000001449F3AE0
void* sub_00000001449F5540(void*, void*);   // 0x00000001449F5540
void* sub_00000001449FA4E0(void*);   // 0x00000001449FA4E0
bool sub_0000000144AA7060(void*, void*);   // 0x0000000144AA7060
void* sub_0000000144AA79F0(void*, void*);   // 0x0000000144AA79F0

// 0x00000001449D9810
void sub_00000001449D9810(Object_1449D9810_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144AA79F0(pArg2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&pArg1->p00->n2A8));
    if (!pLocal1)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 0x52F, (char const*)"CFriendsHandler::OnFriendAdded unable to find FriendRecord for account %u", sub_0000000143C89300(&pArg1->p00->n2A8));
        return;
    }
    void* pLocal2 = sub_00000001449FA4E0(pArg1->p08);
    void* pLocal3;
    sub_00000001449F3AE0(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001449F5540(pLocal2, &pLocal4);
    for (; sub_00000001449D4960(&pLocal3, &pLocal4); sub_00000001449D5960(&pLocal3))
    {
        void* pLocal5 = sub_00000001449D55F0(&pLocal3);
        if (sub_0000000144AA7060(pLocal1, pLocal5))
        {
            void* pLocal6 = pArg1->p10;
            sub_00000001449BD010(pLocal6, pLocal5);
        }
    }
}
