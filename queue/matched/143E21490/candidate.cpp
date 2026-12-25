// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143E21490;
struct Object_143E21490_1;
struct Object_143E21490_2;
struct sub_0000000143CA1600_Record;
struct Object_143E21490_2
{
    void* _unk0x00[2];
};
struct Object_143E21490_1
{
    char _unk0x00[0x340];
};
struct Object_143E21490
{
    char _unk0x00[0x60];
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
};

extern char g_000000014895ACA6[];   // 0x000000014895ACA6
extern char g_000000014895ACA7[];   // 0x000000014895ACA7
extern void* g_0000000149C80D00;   // 0x0000000149C80D00
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* Erase(void*, void*);   // 0x00000001403BFE60
float sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_00000001408FC050(void*, void*);   // 0x00000001408FC050
void* sub_00000001408FCCA0(void*, void*);   // 0x00000001408FCCA0
void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000143C8CB50(void*, void*, void*);   // 0x0000000143C8CB50
// iblis: differs this caller does not show the class behind the pointer
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143E21260(void*, void*);   // 0x0000000143E21260
void* sub_0000000143E217A0(void*);   // 0x0000000143E217A0
void sub_0000000143E21820(void*);   // 0x0000000143E21820
void* sub_0000000143E21860(void*, void*);   // 0x0000000143E21860
void* sub_0000000143E21AB0(void*);   // 0x0000000143E21AB0

// 0x0000000143E21490
bool sub_0000000143E21490(void* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    Object_143E21490 tLocal2;
    sub_00000001408FC050(&tLocal2, pArg1);
    Object_143E21490_1 tLocal3;
    sub_0000000143E217A0(&tLocal3);
    void* pLocal4 = &sub_0000000143CA1600()->tMember50D468;
    sub_0000000143C8CB50(pLocal4, &tLocal2, &tLocal3);
    if (sub_0000000143E21AB0(&tLocal3) == (void*)1)
    {
        sub_00000001408FCCA0(&tLocal2, sub_0000000143E21860(&tLocal3, nullptr));
        bLocal1 = true;
    }
    else if (sub_0000000143E21AB0(&tLocal3) > (void*)1)
    {
        sub_0000000140BC8B50(&tLocal2, g_000000014895ACA6);
        sub_0000000143E21260(pArg1, &tLocal3);
    }
    else
    {
        sub_0000000140BC8B50(&tLocal2, g_000000014895ACA7);
        unsigned char nLocal5;
        void* pLocal6 = sub_0000000140335370(&nLocal5);
        Object_143E21490_2 tLocal7;
        Object_143E21490_2* pLocal8 = &tLocal7;
        void* pLocal9 = sub_0000000140F44630(sub_0000000140384160(pLocal8, g_0000000149C80D00));
        Buffer tLocal10;
        sub_00000001403353E0(&tLocal10, (void const*)pLocal9, (unsigned long long)pLocal6);
        sub_00000001408F9CA0(&tLocal10);
        FreeBuffer(tLocal10);
    }
    Erase(pArg2, &tLocal2);
    bool bLocal11 = bLocal1;
    sub_0000000143E21820(&tLocal3);
    sub_0000000140572060(&tLocal2);
    return bLocal11;
}
