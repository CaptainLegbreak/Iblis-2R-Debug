// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452D2340;
struct Object_1452D2340
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001451DE230(void*);   // 0x00000001451DE230
void sub_00000001452D2570(void*, int);   // 0x00000001452D2570
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452D2340
void sub_00000001452D2340(Object_1452D2340* pArg1)
{
    if (sub_00000001451DE230(pArg1->p38))
        return;
    LogWrite((void*)"PingClientImpl", 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\ping_client_impl.cpp", 473, (void*)"OnLoginComplete, login complete scheduling ping in 1 ms");
    sub_00000001452D2570(pArg1, 1);
}
