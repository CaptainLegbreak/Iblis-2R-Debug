// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_143C62DC0;
struct Object_1450BE4C0;
struct Object_1450BE4C0_1;
struct Object_1450BE4C0_2;
struct Object_1450BE4C0_3;
struct Object_1450BE4C0_4;
struct Object_1450BE4C0_4
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_1450BE4C0_3
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Object_1450BE4C0_2
{
    void* _unk0x00[5];
};
struct Object_1450BE4C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1450BE4C0
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149388757[];   // 0x0000000149388757
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014059CD00(void*, void*, void*);   // 0x000000014059CD00
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
void* sub_0000000145057890();   // 0x0000000145057890
bool sub_0000000145057AD0(int, int);   // 0x0000000145057AD0
void sub_000000014507B080(void*, void*, void*, void*, int, void*);   // 0x000000014507B080
void* sub_000000014509F890(void*);   // 0x000000014509F890
void* sub_00000001450C65E0(void*, void*);   // 0x00000001450C65E0
void* sub_00000001450C8900(void*);   // 0x00000001450C8900
void* sub_00000001450D8590(void*);   // 0x00000001450D8590
void* sub_0000000145124900(void*, void*, unsigned char);   // 0x0000000145124900

// 0x00000001450BE4C0
void* sub_00000001450BE4C0(Object_1450BE4C0* pArg1, Object_1450BE4C0_1* pArg2, void* pArg3, Buffer* pArg4, unsigned char nArg5, void* pArg6)
{
    sub_00000001450C8900(&pArg1->n00);
    int nLocal1;
    sub_00000001450C65E0(&nLocal1, (void*)(unsigned long long)(unsigned int)nArg5);
    if (sub_0000000145057AD0(8, 16))
        sub_0000000145124900(&nLocal1, (void*)4, 1);
    Buffer tLocal2;
    Buffer tLocal3;
    sub_0000000140335390(&tLocal3, sub_00000001408F06E0(sub_000000014144B080(&tLocal2, &pArg2->n00, (void*)"."), pArg3));
    FreeBuffer(tLocal2);
    void* pLocal4 = sub_0000000145057890();
    int nLocal5 = *(int*)sub_000000014509F890(&nLocal1);
    int nLocal6 = nLocal5;
    Object_1450BE4C0_2 tLocal7;
    Object_1450BE4C0_2* pLocal8 = &tLocal7;
    void* pLocal9 = D2Value1414FAA90Strc(pLocal8, pArg4);
    sub_000000014507B080(pLocal4, &tLocal3, pArg6, pLocal9, nLocal6, pArg1);
    if (sub_0000000145057AD0(8, 8))
    {
        void* pLocal10 = sub_000000014059CD00(&tLocal3, (void*)"Stats.", g_0000000149388757);
        Object_143C62DC0* pLocal11 = (Object_143C62DC0*)(&((Object_1450BE4C0_3*)sub_00000001450D8590(&pArg1->n00))->nD8);
        Buffer tLocal12;
        unsigned char nLocal13;
        sub_00000001403353E0(&tLocal12, (void const*)"name", (unsigned long long)sub_0000000140335370(&nLocal13));
        Erase(sub_0000000143C62DC0(pLocal11, &tLocal12), pLocal10);
        FreeBuffer(tLocal12);
        sub_0000000140387B90((LootFilterString*)(&((Object_1450BE4C0_4*)sub_00000001450D8590(&pArg1->n00))->nF8), (void*)"Stats.Generic");
    }
    FreeBuffer(tLocal3);
    FreeBuffer(*pArg4);
    return pArg1;
}
