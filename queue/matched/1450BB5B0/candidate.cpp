// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14038C1A0;
struct Object_143C62DC0;
struct Object_145079A20;
struct Object_1450BB5B0;
struct Object_1450BB5B0_1;
struct Object_1450BB5B0_2;
struct Object_1450BB5B0_3;
struct Object_1450BB5B0_4;
struct Object_1450BB5B0_5;
struct Object_1450BB5B0
{
    unsigned char n00;                  // 0x00
};
struct Object_1450BB5B0_1
{
    void* _unk0x00[5];
};
struct Object_1450BB5B0_2
{
    long long _unk0x00[5];
};
struct Object_1450BB5B0_3
{
    int n00;                            // 0x00
};
struct Object_1450BB5B0_4
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                  // 0xF8
};
struct Object_1450BB5B0_5
{
    long long _unk0x00[5];
};

extern char g_00000001493888BF[];   // 0x00000001493888BF
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014059CD00(void*, void*, void*);   // 0x000000014059CD00
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
void* sub_0000000145057890();   // 0x0000000145057890
bool sub_0000000145057AD0(int, int);   // 0x0000000145057AD0
void sub_0000000145079A20(Object_145079A20*, void*, void*, void*, int, void*);   // 0x0000000145079A20
// iblis: differs the caller passes 4 bytes
void* sub_000000014509C6E0(void*, void*, Object_14038C1A0*);   // 0x000000014509C6E0
void* sub_000000014509F890(void*);   // 0x000000014509F890
void* sub_00000001450C65E0(int*, long long);   // 0x00000001450C65E0
void* sub_00000001450C8680(void*);   // 0x00000001450C8680
void* sub_00000001450D8550(void*);   // 0x00000001450D8550

// 0x00000001450BB5B0
void* sub_00000001450BB5B0(Object_1450BB5B0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001450C8680(&pArg1->n00);
    Object_1450BB5B0_1 tLocal2;
    void* pLocal1 = &tLocal2;
    Object_1450BB5B0_2 tLocal3;
    unsigned char nLocal4;
    sub_000000014509C6E0(&tLocal3, pArg2, (Object_14038C1A0*)String_143E5C680(pLocal1, (void const*)".", (unsigned long long)Allocator_143E5C680(&nLocal4)));
    int nLocal5;
    sub_00000001450C65E0(&nLocal5, 17);
    void* pLocal6 = sub_0000000145057890();
    int nLocal7 = ((Object_1450BB5B0_3*)sub_000000014509F890(&nLocal5))->n00;
    sub_0000000145079A20((Object_145079A20*)pLocal6, &tLocal3, pArg4, pArg3, nLocal7, pArg1);
    if (sub_0000000145057AD0(17, 8))
    {
        void* pLocal8 = sub_000000014059CD00(&tLocal3, (void*)"Stats.", g_00000001493888BF);
        void* pLocal9 = &((Object_1450BB5B0_4*)sub_00000001450D8550(&pArg1->n00))->nD8;
        Object_1450BB5B0_5 tLocal10;
        unsigned char nLocal11;
        String_143E5C680(&tLocal10, (void const*)"name", (unsigned long long)Allocator_143E5C680(&nLocal11));
        Erase(sub_0000000143C62DC0((Object_143C62DC0*)pLocal9, &tLocal10), pLocal8);
        FreeBuffer(*(Buffer*)(&tLocal10));
        sub_0000000140387B90((LootFilterString*)(&((Object_1450BB5B0_4*)sub_00000001450D8550(&pArg1->n00))->nF8), (void*)"Stats.Generic");
    }
    FreeBuffer(*(Buffer*)(&tLocal3));
    return pArg1;
}
