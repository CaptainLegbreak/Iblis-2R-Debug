// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2Record140A022F0Strc;
struct D2Record140D1D1C0Strc;
struct D2Record140F69420Strc;
struct LootFilterString;
struct Object_1408F7770;
struct Object_1408F8310;
struct Object_1408F8AE0;
struct Object_1408F7770
{
    char _unk0x00[0x20];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
#pragma pack(push, 1)
struct Object_1408F8AE0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3F];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3F];
    Object_1408F7770 at84[1];               // 0x84
    char _unk0xA4[0xE4];
    void* p188;                             // 0x188
    void* p190;                             // 0x190
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    char _unk0x1A8[0x10];
    unsigned char n1B8;                     // 0x1B8
};
#pragma pack(pop)

extern char g_0000000145CB756F[];   // 0x0000000145CB756F
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140352640(void*, void*);   // 0x0000000140352640
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001408F8290(void*, void*, void*);   // 0x00000001408F8290
void* sub_00000001408F82D0(void*, void*, void*);   // 0x00000001408F82D0
void* sub_00000001408F8310(Object_1408F8310*);   // 0x00000001408F8310
void sub_00000001408F8AE0(Object_1408F8AE0*);   // 0x00000001408F8AE0
int sub_00000001408F8C20(D2Record140D1D1C0Strc*);   // 0x00000001408F8C20
void** sub_00000001408F98A0(D2Record140F69420Strc*);   // 0x00000001408F98A0
void* sub_00000001408F9920(void*);   // 0x00000001408F9920
bool sub_00000001408F9950(void*, void*, void*);   // 0x00000001408F9950
void** sub_00000001408F99D0(D2Record140A022F0Strc*);   // 0x00000001408F99D0
void* sub_00000001408F9A80(void*);   // 0x00000001408F9A80
void* sub_00000001408F9AD0(void*);   // 0x00000001408F9AD0
void sub_00000001408F9DA0(void*);   // 0x00000001408F9DA0
void* sub_00000001408F9E60(void*, void*, void*);   // 0x00000001408F9E60

// 0x00000001408F7770
void* sub_00000001408F7770(D2Record140F69420Strc* pArg1, Object_1408F8310* pArg2)
{
    Object_1408F8AE0* pLocal1 = (Object_1408F8AE0*)sub_00000001408F8310(pArg2);
    sub_00000001408F8AE0(pLocal1);
    void* pLocal2 = sub_0000000140363840(sub_00000001408F98A0(pArg1));
    void* pLocal3 = (void*)64;
    void* pLocal4 = *(void**)sub_0000000140352640(&pLocal3, &pLocal2);
    sub_00000001408F82D0(&pLocal1->n04, sub_000000014033DC20(sub_00000001408F98A0(pArg1)), pLocal4);
    void* pLocal5 = sub_00000001408F9920(pArg1);
    void* pLocal6 = (void*)8;
    unsigned long long nLocal7 = *(unsigned long long*)sub_0000000140352640(&pLocal6, &pLocal5);
    LootFilterString tLocal8;
    InlineString16(&tLocal8);
    for (int nLocal9 = 0; (long long)nLocal9 < nLocal7; ++nLocal9)
    {
        sub_0000000140387B90(&tLocal8, g_0000000145CB756F);
        if (sub_00000001408F9950(pArg1, (void*)(long long)nLocal9, &tLocal8))
        {
            void* pLocal10 = sub_0000000140363840(&tLocal8);
            void* pLocal11 = (void*)32;
            void* pLocal12 = *(void**)sub_0000000140352640(&pLocal11, &pLocal10);
            sub_00000001408F8290(&pLocal1->at84[nLocal9], sub_000000014033DC20(&tLocal8), pLocal12);
        }
    }
    void* pLocal13 = sub_0000000140363840(sub_00000001408F99D0((D2Record140A022F0Strc*)pArg1));
    void* pLocal14 = (void*)64;
    pLocal4 = *(void**)sub_0000000140352640(&pLocal14, &pLocal13);
    sub_00000001408F82D0(&pLocal1->n44, sub_000000014033DC20(sub_00000001408F99D0((D2Record140A022F0Strc*)pArg1)), pLocal4);
    pLocal1->p188 = sub_00000001408F9A80(pArg1);
    pLocal1->p190 = (void*)sub_00000001408F9DA0;
    pLocal1->p198 = sub_00000001408F9AD0(pArg1);
    pLocal1->p1A0 = (void*)sub_00000001408F9E60;
    pLocal1->n1B8 = sub_00000001408F8C20((D2Record140D1D1C0Strc*)pArg1);
    Object_1408F8AE0* pLocal15 = pLocal1;
    FreeBuffer(*(Buffer*)(&tLocal8));
    return pLocal15;
}
