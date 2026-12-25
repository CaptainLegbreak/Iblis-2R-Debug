// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145027680)(void*, void*, void*, void*, void*);
struct Buffer;
struct Object_145027680;
struct Object_145027680_1;
struct Object_145027680_1
{
    void* _unk0x00[5];
};
struct Object_145027680
{
    char _unk0x00[0x8];
    Fn_145027680 p08;                       // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000144FC6250(void*, void*);   // 0x0000000144FC6250
void* sub_0000000144FFC7F0(void*, void*);   // 0x0000000144FFC7F0

// 0x0000000145027680
void sub_0000000145027680(void* pArg1, Object_145027680** pArg2)
{
    Fn_145027680 pLocal1 = (*pArg2)->p08;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal3));
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"Trigger Migrate", (unsigned long long)sub_0000000140335370(&nLocal5));
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)"client_sdk.server_connection.trigger.migrate", (unsigned long long)sub_0000000140335370(&nLocal7));
    Object_145027680_1 tLocal8;
    Object_145027680_1* pLocal9 = &tLocal8;
    void* pLocal10;
    void* pLocal11 = sub_0000000144FC6250(pLocal9, *(void**)sub_0000000144FFC7F0(&pLocal10, pArg1));
    pLocal1(pArg2, pLocal11, &tLocal6, &tLocal4, &tLocal2);
    FreeBuffer(tLocal6);
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal2);
}
