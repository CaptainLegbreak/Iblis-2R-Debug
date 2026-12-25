// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_143C62DC0;
struct Object_1450A8C00;
struct Object_1450A8C00_1;
struct Object_1450A8C00_2;
struct Object_1450A8C00_2
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_1450A8C00_1
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Object_1450A8C00
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493885F9[];   // 0x00000001493885F9
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014059CD00(void*, void*, void*);   // 0x000000014059CD00
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
void* sub_0000000145057890();   // 0x0000000145057890
bool sub_0000000145057AD0(int, int);   // 0x0000000145057AD0
void sub_0000000145070730(void*, void*, void*, unsigned short, int, void*);   // 0x0000000145070730
// iblis: differs its verified name or types are not declared in this unit
void* sub_000000014509F890(void*);   // 0x000000014509F890
void* sub_00000001450C65E0(void*, void*);   // 0x00000001450C65E0
void* sub_00000001450C6EC0(void*);   // 0x00000001450C6EC0
void* sub_00000001450D82F0(void*);   // 0x00000001450D82F0

// 0x00000001450A8C00
void* sub_00000001450A8C00(Object_1450A8C00* pArg1, void* pArg2, unsigned short nArg3, void* pArg4)
{
    sub_00000001450C6EC0(&pArg1->n00);
    int nLocal1;
    sub_00000001450C65E0(&nLocal1, (void*)24);
    void* pLocal2 = sub_0000000145057890();
    int nLocal3 = *(int*)sub_000000014509F890(&nLocal1);
    sub_0000000145070730(pLocal2, pArg2, pArg4, nArg3, nLocal3, pArg1);
    if (sub_0000000145057AD0(24, 8))
    {
        Buffer tLocal4;
        void* pLocal5 = D2Value1414FAA90Strc(&tLocal4, pArg2);
        void* pLocal6 = sub_000000014059CD00(pLocal5, (void*)"Stats.", g_00000001493885F9);
        Object_143C62DC0* pLocal7 = (Object_143C62DC0*)(&((Object_1450A8C00_1*)sub_00000001450D82F0(&pArg1->n00))->nD8);
        Buffer tLocal8;
        unsigned char nLocal9;
        sub_00000001403353E0(&tLocal8, (void const*)"name", (unsigned long long)sub_0000000140335370(&nLocal9));
        Erase(sub_0000000143C62DC0(pLocal7, &tLocal8), pLocal6);
        FreeBuffer(tLocal8);
        FreeBuffer(tLocal4);
        sub_0000000140387B90((LootFilterString*)(&((Object_1450A8C00_2*)sub_00000001450D82F0(&pArg1->n00))->nF8), (void*)"Stats.Generic");
    }
    return pArg1;
}
