// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D8B090;
struct Object_143D8B090_1;
struct Object_143D8B090_2;
struct Object_143D8B090_2
{
    Object_143D8B090_1* p00;                // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
};
struct Object_143D8B090_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143D8B090
{
    void* _unk0x00[4];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
void sub_0000000143D1E540(void*, void*);   // 0x0000000143D1E540
void* sub_0000000143D952E0(void*);   // 0x0000000143D952E0
void* sub_0000000143D99500(void*);   // 0x0000000143D99500
void sub_0000000143D9A3B0(void*);   // 0x0000000143D9A3B0
void* sub_0000000143DA0280(void*);   // 0x0000000143DA0280

// 0x0000000143D8B090
void sub_0000000143D8B090(Object_143D8B090_2* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143DA0280(pArg3);
    int nLocal2 = sub_0000000143C89300(pArg2);
    LogWrite((char const*)"BGSFriendService", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSFriendService.cpp", 103, (char const*)"OnFriendAdded[to account = %u | friend account low = %llu]", nLocal2, pLocal1);
    Object_143D8B090 tLocal3;
    sub_0000000143D99500(&tLocal3);
    void* pLocal4 = sub_0000000143D952E0(&tLocal3);
    sub_0000000143CA1230(pLocal4, (int)sub_0000000143DA0280(pArg3));
    void* pLocal5 = &pArg1->p00->nF0;
    sub_0000000143D1E540(pLocal5, &tLocal3);
    pArg1->n20 = 1;
    sub_0000000143D9A3B0(&tLocal3);
}
