// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1447F4A30;
struct Object_1447F4A30_1;
struct Object_1447F4A30_2;
struct Object_1447F4A30_3;
struct Object_1447F4A30_3
{
    char _unk0x00[0x28];
};
struct Object_1447F4A30_2
{
    char _unk0x00[0x28];
};
struct Object_1447F4A30_1
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_1447F4A30
{
    int n00;                                // 0x00
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143D13340(void*);   // 0x0000000143D13340
void sub_00000001447FAEA0(void*, void*, void*);   // 0x00000001447FAEA0
bool sub_00000001447FF6E0(void*);   // 0x00000001447FF6E0
void sub_00000001448009C0(void*, void*, void*);   // 0x00000001448009C0
void* sub_0000000144B4E570(void*);   // 0x0000000144B4E570
void sub_0000000144B4E5C0(void*);   // 0x0000000144B4E5C0

// 0x00000001447F4A30
void sub_00000001447F4A30(Object_1447F4A30_1* pArg1, Object_1447F4A30* pArg2, void* pArg3, void* pArg4)
{
    if (pArg2->n00 != 0)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CSessionHandler.cpp", 160, (char const*)"CSessionHandler::OnCreateSessionResponse RPC failed", pArg2->n00);
        if (sub_00000001447FF6E0(&pArg1->nF8))
        {
            void* pLocal1 = nullptr;
            Object_1447F4A30_2 tLocal2;
            sub_00000001447FAEA0(&tLocal2, &pArg1->nF8, &pLocal1);
            Object_1447F4A30_3 tLocal3;
            sub_00000001448009C0(&tLocal2, &pArg2->n00, sub_0000000144B4E570(&tLocal3));
            sub_0000000144B4E5C0(&tLocal3);
            sub_0000000143D13340(&tLocal2);
        }
    }
}
