// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C9BB70;
struct Object_143C9BB70_1;
struct Object_143C9BB70_2;
struct Object_143C9BB70_3;
struct Object_143C9BB70_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143C9BB70_2
{
    void* _unk0x00[3];
};
struct Object_143C9BB70_1
{
    void* _unk0x00[3];
};
struct Object_143C9BB70
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140385710(void*);   // 0x0000000140385710
void* sub_0000000140504BE0(void*, void*);   // 0x0000000140504BE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C9A590(void*);   // 0x0000000143C9A590
void sub_0000000143C9C130(void*, void*, void*);   // 0x0000000143C9C130

// 0x0000000143C9BB70
void sub_0000000143C9BB70(Object_143C9BB70* pArg1, int nArg2, int nArg3, void* pArg4)
{
    if (nArg2 != 0)
    {
        LogWrite((char const*)"BGSInterface", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientUsersService.cpp", 0x4BA, (char const*)"Failed to download icons from %s. BGS Error: %d", sub_000000014033DC20(&pArg1->n28), nArg2);
        Object_143C9BB70* pLocal1 = pArg1;
        Object_143C9BB70_1 tLocal2;
        Object_143C9BB70_1* pLocal3 = &tLocal2;
        void* pLocal4 = sub_0000000140385710(pLocal3);
        Buffer tLocal5;
        int nLocal6;
        sub_00000001403353E0(&tLocal5, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal6));
        sub_0000000143C9C130(pLocal1, &tLocal5, pLocal4);
        FreeBuffer(tLocal5);
        return;
    }
    Object_143C9BB70* pLocal7 = pArg1;
    Object_143C9BB70_2 tLocal8;
    Object_143C9BB70_2* pLocal9 = &tLocal8;
    sub_0000000143C9C130(pLocal7, &pArg1->n28, sub_0000000140504BE0(pLocal9, &((Object_143C9BB70_3*)sub_0000000143C9A590(pArg4))->n10));
}
