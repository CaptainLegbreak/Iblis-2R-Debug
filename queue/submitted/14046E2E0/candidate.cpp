// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_1403D51B0;
struct Object_1403D51B0_1;
struct Object_1403DCAF0;
struct Object_14046E2E0;
struct Object_14046E2E0_1;
struct Object_14046E2E0_2;
struct Object_140474650;
struct Object_140476010;
struct Object_14046E2E0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14046E2E0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14046E2E0
{
    char _unk0x00[0x20];
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct Object_140474650
{
    char _unk0x00[0x60];
};

extern unsigned char g_0000000145BEFDF9;   // 0x0000000145BEFDF9
extern void* g_0000000145BEFE18;   // 0x0000000145BEFE18
extern void* g_0000000149955148;   // 0x0000000149955148
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* View(void*, void*);   // 0x000000014035E6F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403D51B0(Object_1403D51B0*, Object_1403D51B0_1*);   // 0x00000001403D51B0
bool sub_00000001403DCAF0(Object_1403DCAF0*);   // 0x00000001403DCAF0
int sub_000000014044D980(void*);   // 0x000000014044D980
void* sub_000000014046E210(Object_140474650*);   // 0x000000014046E210
void sub_0000000140470FD0(void*, void*);   // 0x0000000140470FD0
void* sub_0000000140474050(void*, void*);   // 0x0000000140474050
void* sub_0000000140475FA0(void*, void*);   // 0x0000000140475FA0
void* sub_0000000140476010(Object_140476010*, unsigned char);   // 0x0000000140476010
void sub_00000001404772F0(void*);   // 0x00000001404772F0
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void* sub_00000001419D0840(void*, void*, int, void*);   // 0x00000001419D0840
void* Get();   // 0x00000001419D0F70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014046E2E0
void* sub_000000014046E2E0(Object_140476010* pArg1)
{
    void* pLocal1 = Get();
    void* pLocal2 = g_0000000149955148;
    Object_14046E2E0 tLocal3;
    sub_00000001419D0840(pLocal1, &tLocal3, 0, pLocal2);
    if (!sub_0000000140477AE0(&tLocal3))
    {
        Object_140474650 tLocal4;
        sub_0000000140475FA0(pArg1, sub_000000014046E210(&tLocal4));
        sub_0000000140355D20((Object_140355D20*)(&tLocal4));
        sub_00000001404772F0(&tLocal3);
        return pArg1;
    }
    Buffer tLocal5;
    InlineString16(&tLocal5);
    void* pLocal6 = sub_0000000140477BC0(&tLocal3);
    void* pLocal7;
    void* pLocal8 = *(void**)sub_0000000140474050(&pLocal7, &tLocal5);
    sub_0000000140470FD0(pLocal6, pLocal8);
    if (sub_00000001403975D0(&tLocal5))
    {
        Object_140474650 tLocal9;
        sub_0000000140475FA0(pArg1, sub_000000014046E210(&tLocal9));
        sub_0000000140355D20((Object_140355D20*)(&tLocal9));
        FreeBuffer(tLocal5);
        sub_00000001404772F0(&tLocal3);
        return pArg1;
    }
    Object_140354060 tLocal10;
    sub_0000000140354060(&tLocal10, nullptr, (void*)0x400, nullptr);
    void* pLocal11 = sub_000000014033EFC0(&tLocal5);
    void* pLocal12 = sub_000000014033DF70(&tLocal5);
    if (!LoadDocument((FJSONUtils*)(&tLocal10), pLocal12, pLocal11, (void*)"unknown file"))
    {
        LogWrite((char const*)"LootFilterPersistence", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 67, (char const*)"Failed to deserialize loot filter active profile mapping");
        Object_140474650 tLocal13;
        sub_0000000140475FA0(pArg1, sub_000000014046E210(&tLocal13));
        sub_0000000140355D20((Object_140355D20*)(&tLocal13));
        sub_0000000140355D20((Object_140355D20*)(&tLocal10));
        FreeBuffer(tLocal5);
        sub_00000001404772F0(&tLocal3);
        return pArg1;
    }
    int nLocal14 = 0;
    void* pLocal15;
    sub_000000014035CE50(&tLocal10, &pLocal15, g_0000000145BEFE18);
    void* pLocal16;
    void* pLocal17 = &pLocal16;
    void* pLocal18;
    if (sub_0000000140357070(&pLocal15, *(void**)sub_00000001403541B0((void**)pLocal17, (void**)View(&tLocal10, &pLocal18))) && sub_00000001403DCAF0((Object_1403DCAF0*)(&((Object_14046E2E0_1*)sub_00000001403574D0(&pLocal15))->n10)))
        nLocal14 = sub_000000014044D980(&((Object_14046E2E0_2*)sub_00000001403574D0(&pLocal15))->n10);
    if (nLocal14 == 0)
    {
        Object_140474650 tLocal19;
        sub_00000001403D51B0((Object_1403D51B0*)(&tLocal10), (Object_1403D51B0_1*)sub_000000014046E210(&tLocal19));
        sub_0000000140355D20((Object_140355D20*)(&tLocal19));
    }
    else if (nLocal14 != 1)
    {
        sub_0000000140476010(pArg1, g_0000000145BEFDF9);
        sub_0000000140355D20((Object_140355D20*)(&tLocal10));
        FreeBuffer(tLocal5);
        sub_00000001404772F0(&tLocal3);
        return pArg1;
    }
    sub_0000000140475FA0(pArg1, &tLocal10);
    sub_0000000140355D20((Object_140355D20*)(&tLocal10));
    FreeBuffer(tLocal5);
    sub_00000001404772F0(&tLocal3);
    return pArg1;
}
