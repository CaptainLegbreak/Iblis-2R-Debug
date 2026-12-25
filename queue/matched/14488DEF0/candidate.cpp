// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14488DEF0;
struct Object_144A76900;
struct Object_14488DEF0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_0000000141564540(void*);   // 0x0000000141564540
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014488DC60(void*, int);   // 0x000000014488DC60
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001448911C0(void*);   // 0x00000001448911C0
void* sub_00000001448A9680(void*);   // 0x00000001448A9680
void sub_0000000144A76900(Object_144A76900*);   // 0x0000000144A76900

// 0x000000014488DEF0
void sub_000000014488DEF0(Object_14488DEF0* pArg1, int nArg2, int nArg3)
{
    if (0)
        sub_0000000141564540(&nArg2);
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 349, (char const*)"-- CAuthHandler::OnDisconnected -- ", nArg2, nArg3);
    sub_0000000144A76900((Object_144A76900*)sub_00000001448A9680(&pArg1->n28));
    sub_000000014488DC60(pArg1, nArg3);
    sub_00000001448911C0(pArg1);
}
