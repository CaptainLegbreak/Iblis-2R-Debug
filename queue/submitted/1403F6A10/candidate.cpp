// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_1403F6A10;
struct Object_1403F6A10_1;
struct Object_1403FC0D0;
struct Object_1403F6A10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1403F6A10
{
    char _unk0x00;
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct Object_1403FC0D0
{
    char _unk0x00[0x120];
};

extern unsigned char g_0000000145BDF153;   // 0x0000000145BDF153
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* View(void*, void*);   // 0x000000014035E6F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403FC0D0(Object_1403FC0D0*, unsigned char);   // 0x00000001403FC0D0
void* sub_00000001403FC230(void*, void*);   // 0x00000001403FC230
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void sub_00000001403FCB70(void*);   // 0x00000001403FCB70
void sub_00000001403FE860(void*, void*, void*, void*);   // 0x00000001403FE860
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void sub_0000000143C5D3F0(void*);   // 0x0000000143C5D3F0

// 0x00000001403F6A10
void* sub_00000001403F6A10(void* pArg1)
{
    Object_1403FC0D0 tLocal1;
    sub_00000001403FC0D0(&tLocal1, g_0000000145BDF153);
    Object_1403FC0D0 tLocal2;
    sub_00000001403FC0D0(&tLocal2, g_0000000145BDF153);
    Object_1403FC0D0 tLocal3;
    sub_00000001403FC0D0(&tLocal3, g_0000000145BDF153);
    Buffer tLocal4;
    InlineString16(&tLocal4);
    sub_0000000143C5D3F0(&tLocal4);
    if (!sub_00000001403975D0(&tLocal4))
    {
        Object_140354060 tLocal5;
        sub_0000000140354060(&tLocal5, nullptr, (void*)0x400, nullptr);
        void* pLocal6 = sub_000000014033EFC0(&tLocal4);
        void* pLocal7 = sub_000000014033DC20(&tLocal4);
        LoadDocument((FJSONUtils*)(&tLocal5), pLocal7, pLocal6, (void*)"unknown file");
        Object_1403F6A10 tLocal8 = {};
        void* pLocal9;
        sub_000000014035CE50(&tLocal5, &pLocal9, (void*)"rotw");
        void* pLocal10;
        void* pLocal11 = &pLocal10;
        void* pLocal12;
        if (sub_0000000140357070(&pLocal9, *(void**)sub_00000001403541B0((void**)pLocal11, (void**)View(&tLocal5, &pLocal12))))
        {
            void* pLocal13 = &((Object_1403F6A10_1*)sub_00000001403574D0(&pLocal9))->n10;
            void* pLocal14;
            sub_00000001403FF9C0(pLocal13, &pLocal14);
            sub_00000001403FE860(&tLocal8, &pLocal14, (void*)"phoenix", &tLocal1);
            sub_00000001403FE860(&tLocal8, &pLocal14, (void*)"steam", &tLocal2);
            sub_00000001403FE860(&tLocal8, &pLocal14, (void*)"ubi", &tLocal3);
            sub_00000001403FC450(&pLocal14);
        }
        sub_0000000140355D20((Object_140355D20*)(&tLocal5));
    }
    sub_00000001403FC230(pArg1, &tLocal1);
    FreeBuffer(tLocal4);
    sub_00000001403FCB70(&tLocal1);
    return pArg1;
}
