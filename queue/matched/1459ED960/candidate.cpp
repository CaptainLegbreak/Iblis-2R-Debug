// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459ED960;
struct Object_1459ED960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};

void* sub_00000001408859B0(void*, void*);   // 0x00000001408859B0
void* sub_000000014088A710(void*);   // 0x000000014088A710
void sub_00000001459EDB70(void*, void*);   // 0x00000001459EDB70
extern "C" __declspec(dllimport) void* LoadLibraryA(void*);

// 0x00000001459ED960
void* sub_00000001459ED960(Object_1459ED960* pArg1, void* pArg2)
{
    Object_1459ED960* pLocal1 = pArg1;
    sub_00000001408859B0(pLocal1, pArg2);
    pArg1->p28 = nullptr;
    pArg1->p28 = LoadLibraryA(sub_000000014088A710(&pArg1->n00));
    if (!pArg1->p28)
        sub_00000001459EDB70(&pArg1->n00, (void*)"LoadLibrary failed");
    if (!pArg1->p28)
        sub_00000001459EDB70(&pArg1->n00, (void*)"Dynamic load not supported");
    return pArg1;
}
