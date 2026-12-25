// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451DE230;
struct Object_1452D2570;
struct Object_1452D2340;
struct Object_1452D2340
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_00000001451DE230(Object_1451DE230*);   // 0x00000001451DE230
void sub_00000001452D2570(Object_1452D2570*, int);   // 0x00000001452D2570

// 0x00000001452D2340
void sub_00000001452D2340(Object_1452D2340* pArg1)
{
    if (sub_00000001451DE230((Object_1451DE230*)pArg1->p38))
    {
        return;
    }
    LogWrite("PingClientImpl", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\ping_client_impl.cpp", 473, "OnLoginComplete, login complete scheduling ping in 1 ms");
    sub_00000001452D2570((Object_1452D2570*)pArg1, 1);
}
