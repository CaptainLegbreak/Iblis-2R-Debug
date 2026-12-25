// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object;
struct Object_1404AAC00;
struct Object_143D8B2E0;
struct Object_143D8B2E0_1;
struct sub_0000000143CA1600_Record;
struct Object_143D8B2E0_1
{
    void* _unk0x00[2];
};
struct Object_143D8B2E0
{
    void* _unk0x00[2];
};
struct Object_1404AAC00
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object
{
    char _unk0x00[0x30];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

extern char g_000000014B79EE70[];   // 0x000000014B79EE70
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_0000000140600F40(void*, void*);   // 0x0000000140600F40
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C6DB90(void*, void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143C6DB90
int sub_0000000143C89300(void*);   // 0x0000000143C89300
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D9FBD0(void*);   // 0x0000000143D9FBD0
void* sub_0000000143D9FE50(void*);   // 0x0000000143D9FE50
void* sub_0000000143DA02E0(void*);   // 0x0000000143DA02E0
void* sub_0000000143DA0340(void*);   // 0x0000000143DA0340

// 0x0000000143D8B2E0
void sub_0000000143D8B2E0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014033DC20(sub_0000000143D9FE50(sub_0000000143DA0340(pArg3)));
    void* pLocal2 = sub_000000014033DC20(sub_0000000143D9FE50(sub_0000000143DA02E0(pArg3)));
    int nLocal3 = sub_0000000143C89300(pArg2);
    LogWrite((char const*)"BGSFriendService", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSFriendService.cpp", 130, (char const*)"OnInviteAdded[to account = %u | invite target = %s | inviter = %s]", nLocal3, pLocal2, pLocal1);
    Buffer tLocal4;
    InlineString16(&tLocal4);
    void* pLocal5 = sub_0000000143DA0340(pArg3);
    void* pLocal6;
    if (sub_00000001403975D0(sub_0000000143D9FE50(pLocal5)))
        pLocal6 = sub_000000014033DC20(sub_0000000143D9FBD0(pLocal5));
    else
        pLocal6 = sub_000000014033DC20(sub_0000000143D9FE50(pLocal5));
    Object_143D8B2E0 tLocal7;
    Object_143D8B2E0* pLocal8 = &tLocal7;
    sub_00000001404109E0(&tLocal4, sub_0000000140F44630(sub_0000000140384160(pLocal8, (void*)"OnFriendInviteReceived")), pLocal6);
    void* pLocal9 = &sub_0000000143CA1600()->tMember510300;
    Object_1404AAC00 tLocal10;
    Object_1404AAC00* pLocal11 = &tLocal10;
    void* pLocal12 = sub_00000001404AAC00(pLocal11);
    Object_1404AAC00 tLocal13;
    Object_1404AAC00* pLocal14 = &tLocal13;
    void* pLocal15 = sub_00000001404AAC00(pLocal14);
    Object_143D8B2E0_1 tLocal16;
    Object_143D8B2E0_1* pLocal17 = &tLocal16;
    void* pLocal18 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg2);
    void* pLocal19 = sub_0000000140600F40(pLocal17, &pLocal18);
    Object tLocal20;
    sub_0000000140600F20(&tLocal20);
    Object_1404AAC00 tLocal21;
    Object_1404AAC00* pLocal22 = &tLocal21;
    void* pLocal23 = sub_00000001404AAC00(pLocal22);
    sub_0000000143C6DB90(pLocal9, g_000000014B79EE70, pLocal23, &tLocal20, pLocal19, pLocal15, pLocal12, &tLocal4, 0);
    sub_00000001403A6F00(&tLocal20);
    FreeBuffer(tLocal4);
}
