// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14038C1A0;
struct Object_143C62DC0;
struct Object_1450BD2B0;
struct Object_1450BD2B0_1;
struct Object_1450BD2B0_2;
struct Object_1450BD2B0_3;
struct Object_1450BD2B0_4;
struct Object_1450BD2B0_4
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_1450BD2B0_3
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Object_1450BD2B0_2
{
    void* _unk0x00[5];
};
struct Object_1450BD2B0_1
{
    void* _unk0x00[5];
};
struct Object_1450BD2B0
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149388617[];   // 0x0000000149388617
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014059CD00(void*, void*, void*);   // 0x000000014059CD00
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
void* sub_0000000145057890();   // 0x0000000145057890
bool sub_0000000145057AD0(int, int);   // 0x0000000145057AD0
void sub_000000014507A1E0(void*, void*, void*, void*, int, void*);   // 0x000000014507A1E0
// iblis: differs its verified name or types are not declared in this unit
void* sub_000000014509C6E0(void*, void*, Object_14038C1A0*);   // 0x000000014509C6E0
void* sub_000000014509F890(void*);   // 0x000000014509F890
void* sub_00000001450C65E0(void*, void*);   // 0x00000001450C65E0
void* sub_00000001450C87C0(void*);   // 0x00000001450C87C0
void* sub_00000001450D8570(void*);   // 0x00000001450D8570

// 0x00000001450BD2B0
void* sub_00000001450BD2B0(Object_1450BD2B0* pArg1, void* pArg2, Buffer* pArg3, void* pArg4)
{
    sub_00000001450C87C0(&pArg1->n00);
    Object_1450BD2B0_1 tLocal1;
    Object_1450BD2B0_1* pLocal2 = &tLocal1;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_000000014509C6E0(&tLocal3, pArg2, (Object_14038C1A0*)sub_00000001403353E0(pLocal2, (void const*)".", (unsigned long long)sub_0000000140335370(&nLocal4)));
    int nLocal5;
    sub_00000001450C65E0(&nLocal5, (void*)20);
    void* pLocal6 = sub_0000000145057890();
    int nLocal7 = *(int*)sub_000000014509F890(&nLocal5);
    int nLocal8 = nLocal7;
    Object_1450BD2B0_2 tLocal9;
    Object_1450BD2B0_2* pLocal10 = &tLocal9;
    void* pLocal11 = D2Value1414FAA90Strc(pLocal10, pArg3);
    sub_000000014507A1E0(pLocal6, &tLocal3, pArg4, pLocal11, nLocal8, pArg1);
    if (sub_0000000145057AD0(20, 8))
    {
        void* pLocal12 = sub_000000014059CD00(&tLocal3, (void*)"Stats.", g_0000000149388617);
        Object_143C62DC0* pLocal13 = (Object_143C62DC0*)(&((Object_1450BD2B0_3*)sub_00000001450D8570(&pArg1->n00))->nD8);
        Buffer tLocal14;
        unsigned char nLocal15;
        sub_00000001403353E0(&tLocal14, (void const*)"name", (unsigned long long)sub_0000000140335370(&nLocal15));
        Erase(sub_0000000143C62DC0(pLocal13, &tLocal14), pLocal12);
        FreeBuffer(tLocal14);
        sub_0000000140387B90((LootFilterString*)(&((Object_1450BD2B0_4*)sub_00000001450D8570(&pArg1->n00))->nF8), (void*)"Stats.Generic");
    }
    FreeBuffer(tLocal3);
    FreeBuffer(*pArg3);
    return pArg1;
}
