// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14499D5A0_Arg2;
struct Object_1449DD8C0;
struct Object_1449DD8C0_1;
struct Object_1449DD8C0_2;
struct Object_1449DD8C0_3;
struct Object_1449DD8C0_4;
struct Object_1449DD8C0_5;
struct Object_14499D5A0_Arg2
{
    char _unk0x00[0x18];
};
struct Object_1449DD8C0_5
{
    char _unk0x00[0x50];
};
struct Object_1449DD8C0_4
{
    void* _unk0x00[3];
};
struct Object_1449DD8C0_3
{
    char _unk0x00[0x28];
};
struct Object_1449DD8C0_2
{
    Object_1449DD8C0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1449DD8C0_1
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0xEF];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0xE7];
    unsigned char n390;                     // 0x390
};
struct Object_1449DD8C0
{
    void* _unk0x00[4];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143D9A410(void*);   // 0x0000000143D9A410
void* sub_0000000143D9FC30(void*);   // 0x0000000143D9FC30
void* sub_0000000143D9FE30(void*);   // 0x0000000143D9FE30
void* sub_000000014499D5A0(void*, Object_14499D5A0_Arg2);   // 0x000000014499D5A0
void* sub_00000001449C5DE0(void*, void*, void*, void*);   // 0x00000001449C5DE0
void* sub_00000001449CF0E0(void*);   // 0x00000001449CF0E0
void sub_00000001449D3C40(void*);   // 0x00000001449D3C40
void sub_00000001449DF8D0(void*, void*, void*);   // 0x00000001449DF8D0
float sub_00000001449E2D70(void*, void*);   // 0x00000001449E2D70

// 0x00000001449DD8C0
void sub_00000001449DD8C0(Object_1449DD8C0_2* pArg1)
{
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 0x5E6, (char const*)"-- CFriendsHandler::OnSentInvitationAdded");
    Object_1449DD8C0 tLocal1;
    sub_00000001449CF0E0(&tLocal1);
    void* pLocal2 = &pArg1->p00->n390;
    Object_1449DD8C0_3 tLocal3;
    Object_1449DD8C0_4 tLocal4;
    sub_000000014499D5A0(&tLocal3, *(Object_14499D5A0_Arg2*)sub_00000001449C5DE0(&tLocal4, pArg1->p00, &pArg1->n08, &tLocal1));
    sub_00000001449E2D70(pLocal2, &tLocal3);
    sub_00000001449D3C40(&tLocal3);
    Object_1449DD8C0* pLocal5 = &tLocal1;
    Object_1449DD8C0_5* pLocal6 = (Object_1449DD8C0_5*)sub_0000000143D9FC30(pLocal5);
    for (Object_1449DD8C0_5* pLocal7 = (Object_1449DD8C0_5*)sub_0000000143D9FE30(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_1449DD8C0_5* pLocal8 = pLocal6;
        void* pLocal9 = &pArg1->p00->n1B8;
        sub_00000001449DF8D0(pLocal9, &pArg1->p00->n2A8, pLocal8);
    }
    sub_0000000143D9A410(&tLocal1);
}
