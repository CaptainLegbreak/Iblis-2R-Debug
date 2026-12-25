// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DACC0;
struct Object_1449DACC0_1;
struct Object_1449DACC0_2;
struct Object_1449DACC0_2
{
    char _unk0x00[0x28];
};
struct Object_1449DACC0_1
{
    char _unk0x00[0x390];
    unsigned char n390;                     // 0x390
};
struct Object_1449DACC0
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    Object_1449DACC0_1* p30;                // 0x30
    unsigned char n38;                      // 0x38
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void* sub_000000014499E190(void*, void*);   // 0x000000014499E190
void* sub_00000001449C6790(void*, void*);   // 0x00000001449C6790
void sub_00000001449D3C40(void*);   // 0x00000001449D3C40
float sub_00000001449E2D70(void*, void*);   // 0x00000001449E2D70

// 0x00000001449DACC0
void sub_00000001449DACC0(Object_1449DACC0* pArg1)
{
    if (pArg1->n00 == 0)
    {
        void* pLocal1 = &pArg1->p30->n390;
        Object_1449DACC0_2 tLocal2;
        void* pLocal3;
        sub_000000014499E190(&tLocal2, *(void**)sub_00000001449C6790(&pLocal3, pArg1->p30));
        sub_00000001449E2D70(pLocal1, &tLocal2);
        sub_00000001449D3C40(&tLocal2);
    }
    else
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 455, (char const*)"CFriendsHandler::OnUnsubscribe failure", pArg1->n00);
    if (sub_000000014481AE30(&pArg1->n38))
    {
        void* pLocal4 = &pArg1->n38;
        sub_0000000140C8D7C0(pLocal4, pArg1->n00);
    }
}
