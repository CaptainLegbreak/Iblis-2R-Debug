// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DD150;
struct Object_1449DD150_1;
struct Object_1449DD150_2;
struct Object_1449DD150_2
{
    char _unk0x00[0x60];
};
struct Object_1449DD150_1
{
    Object_1449DD150* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1449DD150
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_00000001449BCD40(void*, void*);   // 0x00000001449BCD40
bool sub_00000001449D49B0(void*, void*);   // 0x00000001449D49B0
void* sub_00000001449D5610(void*);   // 0x00000001449D5610
void* sub_00000001449D5990(void*);   // 0x00000001449D5990
void* sub_00000001449F3A60(void*);   // 0x00000001449F3A60
void* sub_00000001449F3B30(void*, void*);   // 0x00000001449F3B30
void* sub_00000001449F55B0(void*, void*);   // 0x00000001449F55B0
bool sub_0000000144AA7190(void*, void*, void*);   // 0x0000000144AA7190
void* sub_0000000144AA79F0(void*, void*);   // 0x0000000144AA79F0
void* sub_0000000144C6A4D0(void*);   // 0x0000000144C6A4D0
void sub_0000000144C6A530(void*);   // 0x0000000144C6A530

// 0x00000001449DD150
void sub_00000001449DD150(Object_1449DD150_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000144AA79F0(pArg2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&pArg1->p00->n2A8));
    if (!pLocal1)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 0x581, (char const*)"CFriendsHandler::OnUpdateFriendState unable to find FriendRecord %u", sub_0000000143C89300(&pArg1->p00->n2A8));
        return;
    }
    void* pLocal2 = sub_00000001449F3A60(pArg1->p08);
    void* pLocal3;
    sub_00000001449F3B30(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001449F55B0(pLocal2, &pLocal4);
    for (; sub_00000001449D49B0(&pLocal3, &pLocal4); sub_00000001449D5990(&pLocal3))
    {
        void* pLocal5 = sub_00000001449D5610(&pLocal3);
        Object_1449DD150_2 tLocal6;
        sub_0000000144C6A4D0(&tLocal6);
        if (sub_0000000144AA7190(pLocal1, pLocal5, &tLocal6))
        {
            void* pLocal7 = pArg1->p10;
            sub_00000001449BCD40(pLocal7, &tLocal6);
        }
        sub_0000000144C6A530(&tLocal6);
    }
}
