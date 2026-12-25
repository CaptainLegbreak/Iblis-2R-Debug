// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DBCA0;
struct Object_1449DBCA0_1;
struct Object_1449DBCA0_1
{
    Object_1449DBCA0* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1449DBCA0
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_00000001449BD5B0(void*, void*);   // 0x00000001449BD5B0
bool sub_00000001449D4A50(void*, void*);   // 0x00000001449D4A50
void* sub_00000001449D5650(void*);   // 0x00000001449D5650
void* sub_00000001449D59F0(void*);   // 0x00000001449D59F0
void* sub_00000001449F3A00(void*);   // 0x00000001449F3A00
void* sub_00000001449F3BD0(void*, void*);   // 0x00000001449F3BD0
void* sub_00000001449F5690(void*, void*);   // 0x00000001449F5690
void* sub_00000001449FAB40(void*);   // 0x00000001449FAB40
bool sub_0000000144AA72F0(void*, void*, void*);   // 0x0000000144AA72F0
void* sub_0000000144AA79F0(void*, void*);   // 0x0000000144AA79F0

// 0x00000001449DBCA0
void sub_00000001449DBCA0(Object_1449DBCA0_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144AA79F0(pArg2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&pArg1->p00->n2A8));
    if (!pLocal1)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 0x556, (char const*)"CFriendsHandler::OnFriendRemoved unable to find FriendRecord %u", sub_0000000143C89300(&pArg1->p00->n2A8));
        return;
    }
    void* pLocal2 = sub_00000001449F3A00(pArg1->p08);
    void* pLocal3;
    sub_00000001449F3BD0(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001449F5690(pLocal2, &pLocal4);
    for (; sub_00000001449D4A50(&pLocal3, &pLocal4); sub_00000001449D59F0(&pLocal3))
    {
        void* pLocal5 = sub_00000001449D5650(&pLocal3);
        if (sub_0000000144AA72F0(pLocal1, sub_00000001449FAB40(pLocal5), nullptr))
        {
            void* pLocal6 = pArg1->p10;
            void* pLocal7 = sub_00000001449FAB40(pLocal5);
            sub_00000001449BD5B0(pLocal6, &pLocal7);
        }
    }
}
