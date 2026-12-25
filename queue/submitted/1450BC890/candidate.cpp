// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_143C62DC0;
struct Object_14507A1E0;
struct Object_1450BC890;
struct Object_1450BC890_1;
struct Object_1450BC890_2;
struct Object_1450BC890_3;
struct Object_1450BC890_4;
struct Object_1450BC890_5;
struct Object_1450BC890
{
    unsigned char n00;                  // 0x00
};
struct Object_1450BC890_1
{
    int n00;                            // 0x00
};
struct Object_1450BC890_2
{
    void* _unk0x00[5];
};
struct Object_1450BC890_3
{
    long long _unk0x00[5];
};
struct Object_1450BC890_4
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                  // 0xF8
};
struct Object_1450BC890_5
{
    long long _unk0x00[5];
};

extern char g_0000000149388603[];   // 0x0000000149388603
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014059CD00(void*, void*, void*);   // 0x000000014059CD00
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
void* sub_0000000145057890();   // 0x0000000145057890
bool sub_0000000145057AD0(int, int);   // 0x0000000145057AD0
void sub_000000014507A1E0(Object_14507A1E0*, void*, void*, Buffer*, int, void*);   // 0x000000014507A1E0
// iblis: differs the caller passes 4 bytes
void* sub_000000014509F890(void*);   // 0x000000014509F890
void* sub_00000001450C65E0(int*, long long);   // 0x00000001450C65E0
void* sub_00000001450C87C0(void*);   // 0x00000001450C87C0
void* sub_00000001450D8570(void*);   // 0x00000001450D8570

// 0x00000001450BC890
void* sub_00000001450BC890(Object_1450BC890* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001450C87C0(&pArg1->n00);
    int nLocal1;
    sub_00000001450C65E0(&nLocal1, 17);
    void* pLocal2 = sub_0000000145057890();
    int nLocal3 = ((Object_1450BC890_1*)sub_000000014509F890(&nLocal1))->n00;
    int nLocal4 = nLocal3;
    Object_1450BC890_2 tLocal6;
    void* pLocal5 = &tLocal6;
    void* pLocal7 = D2Value1414FAA90Strc(pLocal5, pArg3);
    sub_000000014507A1E0((Object_14507A1E0*)pLocal2, pArg2, pArg4, (Buffer*)pLocal7, nLocal4, pArg1);
    if (sub_0000000145057AD0(17, 8))
    {
        Object_1450BC890_3 tLocal9;
        void* pLocal8 = D2Value1414FAA90Strc(&tLocal9, pArg2);
        void* pLocal10 = sub_000000014059CD00(pLocal8, (void*)"Stats.", g_0000000149388603);
        void* pLocal11 = &((Object_1450BC890_4*)sub_00000001450D8570(&pArg1->n00))->nD8;
        Object_1450BC890_5 tLocal12;
        unsigned short nLocal13;
        String_143E5C680(&tLocal12, (void const*)"name", (unsigned long long)Allocator_143E5C680(&nLocal13));
        Erase(sub_0000000143C62DC0((Object_143C62DC0*)pLocal11, &tLocal12), pLocal10);
        FreeBuffer(*(Buffer*)(&tLocal12));
        FreeBuffer(*(Buffer*)(&tLocal9));
        sub_0000000140387B90((LootFilterString*)(&((Object_1450BC890_4*)sub_00000001450D8570(&pArg1->n00))->nF8), (void*)"Stats.Generic");
    }
    FreeBuffer(*(Buffer*)pArg3);
    return pArg1;
}
