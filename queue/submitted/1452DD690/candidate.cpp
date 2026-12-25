// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_1452DD690;
struct Object_1452DD690
{
    char _unk0x00[0xE4];
    int nE4;                                // 0xE4
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void sub_00000001452D20D0(void*);   // 0x00000001452D20D0
void sub_00000001452D2120(void*, int, void*);   // 0x00000001452D2120
void* sub_00000001452D42F0(void*);   // 0x00000001452D42F0
void* sub_00000001452D4310(void*);   // 0x00000001452D4310

// 0x00000001452DD690
void sub_00000001452DD690(Object_1452DD690** pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
    {
        int nLocal1 = (int)sub_00000001452D4310(sub_0000000143CC3240((Object_143CC3240*)(&pArg2)));
        int nLocal2 = (int)sub_00000001452D42F0(sub_0000000143CC3240((Object_143CC3240*)(&pArg2)));
        LogWrite((char const*)"PingClientImpl", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\ping_client_impl.cpp", 318, (char const*)"OnGameGetSitePingListError, failed to get ping list error source `%u` code `%u`, msg `%s`", nLocal2, nLocal1, "[INTERNAL] GameGetSitePingList - RPC error");
        sub_00000001452D20D0(*pArg1);
        return;
    }
    Object_1452DD690* pLocal3 = *pArg1;
    int nLocal4 = (*pArg1)->nE4 + 1;
    (*pArg1)->nE4 = nLocal4;
    sub_00000001452D2120(pLocal3, nLocal4, pArg3);
}
