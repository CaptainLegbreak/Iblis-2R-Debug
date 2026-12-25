// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14488FBC0;
struct Object_14488FBC0_1;
struct Object_14488FBC0_1
{
    void* _unk0x00[2];
};
struct Object_14488FBC0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x127];
    unsigned char n170;                     // 0x170
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DB6190(void*);   // 0x0000000143DB6190
void sub_0000000143DB8450(void*);   // 0x0000000143DB8450
void sub_000000014488CA10(void*, void*, void*);   // 0x000000014488CA10
void sub_000000014488DC60(void*, int);   // 0x000000014488DC60
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001448A7310(void*, void*);   // 0x00000001448A7310

// 0x000000014488FBC0
void sub_000000014488FBC0(Object_14488FBC0* pArg1, void* pArg2, void* pArg3)
{
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x43F, (char const*)"-- CAuthHandler::OnAuthCodeRequestedForLogin -- ");
    if (sub_00000001403975D0(pArg3))
    {
        sub_000000014488DC60(pArg1, 75);
        return;
    }
    Erase(&pArg1->n170, pArg3);
    Object_14488FBC0_1 tLocal1;
    sub_000000014488CA10(pArg1, pArg2, sub_00000001448A7310(&tLocal1, sub_0000000143DB6190(&pArg1->n48)));
    sub_0000000143DB8450(&tLocal1);
}
