// The code of 0x00000001450BDFD0 with other addresses and constants; the names are placeholders.
struct Buffer;
struct LootFilterString;
struct Object_143C62DC0;
struct Object_1450BC890;
struct Object_1450BC890_1;
struct Object_1450BC890_2;
struct Object_1450BC890_3;
struct Object_1450BC890_3
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_1450BC890_2
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Object_1450BC890_1
{
    void* _unk0x00[5];
};
struct Object_1450BC890
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149388603[];   // 0x0000000149388603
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
void sub_000000014507A1E0(void*, void*, void*, void*, int, void*);   // 0x000000014507A1E0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014509F890(void*);   // 0x000000014509F890
void* sub_00000001450C65E0(void*, void*);   // 0x00000001450C65E0
void* sub_00000001450C87C0(void*);   // 0x00000001450C87C0
void* sub_00000001450D8570(void*);   // 0x00000001450D8570

// 0x00000001450BC890
void* sub_00000001450BC890(Object_1450BC890* pArg1, void* pArg2, Buffer* pArg3, void* pArg4)
{
    sub_00000001450C87C0(&pArg1->n00);
    int nLocal1;
    sub_00000001450C65E0(&nLocal1, (void*)17);
    void* pLocal2 = sub_0000000145057890();
    int nLocal3 = *(int*)sub_000000014509F890(&nLocal1);
    int nLocal4 = nLocal3;
    Object_1450BC890_1 tLocal5;
    Object_1450BC890_1* pLocal6 = &tLocal5;
    void* pLocal7 = D2Value1414FAA90Strc(pLocal6, pArg3);
    sub_000000014507A1E0(pLocal2, pArg2, pArg4, pLocal7, nLocal4, pArg1);
    if (sub_0000000145057AD0(17, 8))
    {
        Buffer tLocal8;
        void* pLocal9 = D2Value1414FAA90Strc(&tLocal8, pArg2);
        void* pLocal10 = sub_000000014059CD00(pLocal9, (void*)"Stats.", g_0000000149388603);
        Object_143C62DC0* pLocal11 = (Object_143C62DC0*)(&((Object_1450BC890_2*)sub_00000001450D8570(&pArg1->n00))->nD8);
        Buffer tLocal12;
        unsigned char nLocal13;
        sub_00000001403353E0(&tLocal12, (void const*)"name", (unsigned long long)sub_0000000140335370(&nLocal13));
        Erase(sub_0000000143C62DC0(pLocal11, &tLocal12), pLocal10);
        FreeBuffer(tLocal12);
        FreeBuffer(tLocal8);
        sub_0000000140387B90((LootFilterString*)(&((Object_1450BC890_3*)sub_00000001450D8570(&pArg1->n00))->nF8), (void*)"Stats.Generic");
    }
    FreeBuffer(*pArg3);
    return pArg1;
}
