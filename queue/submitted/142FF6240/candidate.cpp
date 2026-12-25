// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142FF6240;
struct Object_142FF6240_1;
struct Object_142FF6240_2;
struct Object_142FF6240_3;
struct Object_142FF6240_4;
struct sub_000000014033A950_Object;
struct Object_142FF6240_4
{
    char _unk0x00[0x10];
};
struct Object_142FF6240_3
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};
struct Object_142FF6240_2
{
    char _unk0x00[0x18];
};
struct Object_142FF6240_1
{
    void* _unk0x00[3];
};
struct Object_142FF6240
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned long long n70;                 // 0x70
    unsigned char n78;                      // 0x78
};
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140343FA0(void*, void*);   // 0x0000000140343FA0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_00000001410682E0(void*, void*);   // 0x00000001410682E0
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
void* sub_000000014110C030(void*, void*);   // 0x000000014110C030
void* sub_000000014112D080(void*, int);   // 0x000000014112D080
bool sub_0000000142B3FEB0(void*, void*);   // 0x0000000142B3FEB0
void* sub_0000000142B57CB0(void*, void*);   // 0x0000000142B57CB0
void sub_0000000142CC6130(void*, int);   // 0x0000000142CC6130
void* sub_0000000142F57620(void*);   // 0x0000000142F57620
void* sub_0000000142F60F50(void*);   // 0x0000000142F60F50
void* sub_0000000142F64190(void*, void*, void*);   // 0x0000000142F64190
void* sub_0000000142FF6B60(void*, void*);   // 0x0000000142FF6B60
void* sub_0000000142FF6D70(void*, void*, void*);   // 0x0000000142FF6D70
void* sub_0000000142FF6E80(void*, void*, void*);   // 0x0000000142FF6E80
void* sub_0000000142FF73D0(void*, void*);   // 0x0000000142FF73D0
bool sub_0000000142FF7770(void*, ...);   // 0x0000000142FF7770
void sub_0000000142FF8490(void*, void*);   // 0x0000000142FF8490
void* bcGetExtension(char*);   // 0x000000014378ED70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142FF6240
void* sub_0000000142FF6240(Object_142FF6240* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141104E90(&pLocal1, nullptr);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pArg1->n48);
    void* pLocal3 = &pArg1->n50;
    unsigned char nLocal4;
    void* pLocal5 = sub_0000000140335370(&nLocal4);
    void* pLocal6 = pArg3;
    Buffer tLocal7;
    sub_0000000140354F20(&tLocal7, pLocal6, pLocal5);
    Object_142FF6240_1 tLocal8;
    sub_0000000142F64190(pLocal3, &tLocal8, &tLocal7);
    FreeBuffer(tLocal7);
    void* pLocal9 = &pArg1->n50;
    Object_142FF6240_2 tLocal10;
    bool bLocal11 = sub_0000000142B3FEB0(&tLocal8, sub_0000000142B57CB0(pLocal9, &tLocal10));
    if (bLocal11)
    {
        void* pLocal12;
        sub_0000000141104E90(&pLocal12, ((Object_142FF6240_3*)sub_0000000142F60F50(&tLocal8))->pB8);
        sub_00000001410682E0(&pLocal1, &pLocal12);
        sub_0000000141066900(&pLocal12);
    }
    else
    {
        if ((unsigned long long)sub_0000000142F57620(&pArg1->n50) == pArg1->n70)
        {
            Object_142FF6240_4 tLocal13;
            (void)(0 || !sub_0000000142FF7770(sub_0000000142FF6E80(&tLocal13, pArg1, &pArg3)) || (__debugbreak(), 0));
            pArg1->n70 = pArg1->n70 / 2 + pArg1->n70;
            unsigned long long nLocal14 = pArg1->n70;
            LogWrite((char const*)"AssetCache", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\AssetCache.h", 195, (char const*)"The default size (%zu) of the %s cache has been exceeded. More assets are being loaded simultaneously than expected! Rehashing for new capacity: %zu", (void*)0xABE, sub_00000001403975D0(&pArg1->n00) ? bcGetExtension((char*)pArg3) : sub_000000014033DC20(&pArg1->n00), nLocal14);
            void* pLocal15 = &pArg1->n50;
            sub_0000000142FF8490(pLocal15, (void*)pArg1->n70);
            void* pLocal16 = &pArg1->n78;
            sub_0000000142CC6130(pLocal16, (int)pArg1->n70);
        }
        void* pLocal17 = &pArg1->n78;
        void* pLocal18 = sub_0000000142FF6B60(pLocal17, &pArg3);
        void* pLocal19 = &pArg1->n50;
        unsigned char nLocal20;
        void* pLocal21 = sub_0000000140335370(&nLocal20);
        void* pLocal22 = pArg3;
        Buffer tLocal23;
        sub_0000000140354F20(&tLocal23, pLocal22, pLocal21);
        *(void**)sub_0000000142FF73D0(pLocal19, &tLocal23) = pLocal18;
        FreeBuffer(tLocal23);
        void* pLocal24;
        sub_0000000141104E90(&pLocal24, pLocal18);
        sub_00000001410682E0(&pLocal1, &pLocal24);
        sub_0000000141066900(&pLocal24);
        void* pLocal25 = sub_0000000142F57620(&pArg1->n50);
        void* pLocal26 = &pArg1->n40;
        void* pLocal27 = sub_000000014112D080(pLocal26, 5);
        sub_000000014110C030(&pArg1->n40, *(void**)sub_0000000140343FA0(&pLocal27, &pLocal25));
        sub_000000014033ABD0(&pArg1->n38, 1);
    }
    sub_0000000142FF6D70(pArg2, &pLocal1, &bLocal11);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_0000000141066900(&pLocal1);
    return pArg2;
}
