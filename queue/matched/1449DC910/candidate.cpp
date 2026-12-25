// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14499D360_Arg2;
struct Object_1449DC910;
struct Object_1449DC910_1;
struct Object_1449DC910_2;
struct Object_1449DC910_3;
struct Object_1449DC910_4;
struct Object_1449DC910_5;
struct Object_14499D360_Arg2
{
    char _unk0x00[0x18];
};
struct Object_1449DC910_5
{
    char _unk0x00[0x20];
};
struct Object_1449DC910_4
{
    void* _unk0x00[3];
};
struct Object_1449DC910_3
{
    char _unk0x00[0x28];
};
struct Object_1449DC910_2
{
    Object_1449DC910_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1449DC910_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x1DF];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0xE7];
    unsigned char n390;                     // 0x390
};
struct Object_1449DC910
{
    void* _unk0x00[3];
};

void* sub_00000001406C28B0(void*);   // 0x00000001406C28B0
void sub_00000001406C2900(void*);   // 0x00000001406C2900
void* sub_00000001406C2E60(void*);   // 0x00000001406C2E60
void* sub_00000001406C2F30(void*);   // 0x00000001406C2F30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
void sub_000000014498E6F0(void*, void*);   // 0x000000014498E6F0
void* sub_000000014499D360(void*, Object_14499D360_Arg2);   // 0x000000014499D360
void* sub_00000001449C5BC0(void*, void*, void*, void*);   // 0x00000001449C5BC0
void sub_00000001449D3C40(void*);   // 0x00000001449D3C40
void sub_00000001449DF420(void*, void*, void*);   // 0x00000001449DF420
float sub_00000001449E2D70(void*, void*);   // 0x00000001449E2D70
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x00000001449DC910
void sub_00000001449DC910(Object_1449DC910_2* pArg1)
{
    Object_1449DC910 tLocal1;
    sub_00000001406C28B0(&tLocal1);
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 0x54E, (char const*)"-- CFriendsHandler::OnFriendRemoved");
    void* pLocal2 = &pArg1->p00->n390;
    Object_1449DC910_3 tLocal3;
    Object_1449DC910_4 tLocal4;
    sub_000000014499D360(&tLocal3, *(Object_14499D360_Arg2*)sub_00000001449C5BC0(&tLocal4, pArg1->p00, &pArg1->n08, &tLocal1));
    sub_00000001449E2D70(pLocal2, &tLocal3);
    sub_00000001449D3C40(&tLocal3);
    Object_1449DC910* pLocal5 = &tLocal1;
    void** pLocal6 = (void**)sub_00000001406C2E60(pLocal5);
    for (void** pLocal7 = (void**)sub_00000001406C2F30(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        void** pLocal8 = pLocal6;
        Object_1449DC910_5 tLocal9;
        sub_0000000144B4B120(&tLocal9);
        sub_0000000143CA1230(&tLocal9, (int)*pLocal8);
        void* pLocal10 = &pArg1->p00->nC8;
        sub_00000001449DF420(pLocal10, &pArg1->p00->n2A8, &tLocal9);
        Object_1449DC910_1* pLocal11 = pArg1->p00;
        sub_000000014498E6F0(pLocal11, *pLocal8);
        sub_0000000144B4B170(&tLocal9);
    }
    sub_00000001406C2900(&tLocal1);
}
