// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14499D7E0_Arg2;
struct Object_1449DBF40;
struct Object_1449DBF40_1;
struct Object_1449DBF40_2;
struct Object_1449DBF40_3;
struct Object_1449DBF40_4;
struct Object_1449DBF40_5;
struct Object_14499D7E0_Arg2
{
    char _unk0x00[0x18];
};
struct Object_1449DBF40_5
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x5F];
};
struct Object_1449DBF40_4
{
    void* _unk0x00[3];
};
struct Object_1449DBF40_3
{
    char _unk0x00[0x28];
};
struct Object_1449DBF40_2
{
    Object_1449DBF40_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1449DBF40_1
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x13F];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0xE7];
    unsigned char n390;                     // 0x390
};
struct Object_1449DBF40
{
    void* _unk0x00[4];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_000000014499D7E0(void*, Object_14499D7E0_Arg2);   // 0x000000014499D7E0
void* sub_00000001449C5ED0(void*, void*, void*, void*);   // 0x00000001449C5ED0
void* sub_00000001449CEED0(void*);   // 0x00000001449CEED0
void sub_00000001449D3C40(void*);   // 0x00000001449D3C40
void sub_00000001449D4610(void*);   // 0x00000001449D4610
void sub_00000001449DF780(void*, void*, void*, int);   // 0x00000001449DF780
float sub_00000001449E2D70(void*, void*);   // 0x00000001449E2D70
void* sub_00000001449F45C0(void*);   // 0x00000001449F45C0
void* sub_00000001449F5CB0(void*);   // 0x00000001449F5CB0
int sub_00000001449FBBD0(void*);   // 0x00000001449FBBD0

// 0x00000001449DBF40
void sub_00000001449DBF40(Object_1449DBF40_2* pArg1)
{
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 0x5C1, (char const*)"-- CFriendsHandler::OnReceivedInvitationRemoved");
    Object_1449DBF40 tLocal1;
    sub_00000001449CEED0(&tLocal1);
    void* pLocal2 = &pArg1->p00->n390;
    Object_1449DBF40_3 tLocal3;
    Object_1449DBF40_4 tLocal4;
    sub_000000014499D7E0(&tLocal3, *(Object_14499D7E0_Arg2*)sub_00000001449C5ED0(&tLocal4, pArg1->p00, &pArg1->n08, &tLocal1));
    sub_00000001449E2D70(pLocal2, &tLocal3);
    sub_00000001449D3C40(&tLocal3);
    Object_1449DBF40* pLocal5 = &tLocal1;
    Object_1449DBF40_5* pLocal6 = (Object_1449DBF40_5*)sub_00000001449F45C0(pLocal5);
    for (Object_1449DBF40_5* pLocal7 = (Object_1449DBF40_5*)sub_00000001449F5CB0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_1449DBF40_5* pLocal8 = pLocal6;
        void* pLocal9 = &pArg1->p00->n168;
        int nLocal10 = sub_00000001449FBBD0(&pLocal8->n00);
        void* pLocal11 = &pArg1->p00->n2A8;
        sub_00000001449DF780(pLocal9, pLocal11, &pLocal8->n28, nLocal10);
    }
    sub_00000001449D4610(&tLocal1);
}
