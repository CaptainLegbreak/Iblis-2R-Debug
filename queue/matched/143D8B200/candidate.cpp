// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D8B200;
struct Object_143D8B200_1;
struct Object_143D8B200_2;
struct Object_143D8B200_2
{
    Object_143D8B200_1* p00;                // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
};
struct Object_143D8B200_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143D8B200
{
    void* _unk0x00[4];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void sub_0000000143D1E750(void*, void*);   // 0x0000000143D1E750
void* sub_0000000143D95950(void*, void*);   // 0x0000000143D95950
void* sub_0000000143D99500(void*);   // 0x0000000143D99500
void sub_0000000143D9A3B0(void*);   // 0x0000000143D9A3B0

// 0x0000000143D8B200
void sub_0000000143D8B200(Object_143D8B200_2* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143C89300(pArg3);
    int nLocal2 = sub_0000000143C89300(pArg2);
    LogWrite((char const*)"BGSFriendService", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSFriendService.cpp", 116, (char const*)"OnFriendRemoved[to account = %u | friend account = %u]", nLocal2, nLocal1);
    Object_143D8B200 tLocal3;
    sub_0000000143D99500(&tLocal3);
    sub_0000000143D95950(&tLocal3, pArg3);
    void* pLocal4 = &pArg1->p00->nF0;
    sub_0000000143D1E750(pLocal4, &tLocal3);
    pArg1->n20 = 1;
    sub_0000000143D9A3B0(&tLocal3);
}
