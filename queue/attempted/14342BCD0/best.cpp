// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342BCD0;
struct Object_14342BCD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

extern char g_000000014B079A10[];   // 0x000000014B079A10
void sub_000000014342BF70(void*);   // 0x000000014342BF70
void sub_000000014342C090(void*, void*, void*);   // 0x000000014342C090
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);

// 0x000000014342BCD0
void sub_000000014342BCD0(Object_14342BCD0* pArg1)
{
    if (!pArg1)
        pArg1 = (Object_14342BCD0*)g_000000014B079A10;
    void* pLocal1 = &pArg1->n08;
    sub_000000014342C090(&pArg1->n00, (void*)sub_000000014342BF70, pLocal1);
    EnterCriticalSection(pLocal1);
}
