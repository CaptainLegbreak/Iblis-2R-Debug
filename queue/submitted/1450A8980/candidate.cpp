// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_143C62DC0;
struct Object_145070730;
struct Object_1450A8980;
struct Object_1450A8980_1;
struct Object_1450A8980_2;
struct Object_1450A8980_3;
struct Object_1450A8980_4;
struct Object_1450A8980_5;
struct Object_1450A8980_6;
struct Object_1450A8980
{
    unsigned char n00;                  // 0x00
};
struct Object_1450A8980_1
{
    void* _unk0x00[5];
};
struct Object_1450A8980_2
{
    long long _unk0x00[5];
};
struct Object_1450A8980_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1450A8980_4
{
    int n00;                            // 0x00
};
struct Object_1450A8980_5
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                  // 0xF8
};
struct Object_1450A8980_6
{
    void* _unk0x00[5];
};

extern char g_00000001493885FA[];   // 0x00000001493885FA
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014059CD00(void*, void*, void*);   // 0x000000014059CD00
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
void* sub_0000000145057890();   // 0x0000000145057890
bool sub_0000000145057AD0(int, int);   // 0x0000000145057AD0
void sub_0000000145070730(Object_145070730*, void*, void*, unsigned short, int, void*);   // 0x0000000145070730
// iblis: differs the caller passes 4 bytes
void* sub_000000014509F890(void*);   // 0x000000014509F890
void* sub_00000001450C65E0(int*, long long);   // 0x00000001450C65E0
void* sub_00000001450C6EC0(void*);   // 0x00000001450C6EC0
void* sub_00000001450D82F0(void*);   // 0x00000001450D82F0
void* sub_0000000145124900(void*, void*, unsigned char);   // 0x0000000145124900

// 0x00000001450A8980
void* sub_00000001450A8980(Object_1450A8980* pArg1, Object_1450A8980_3* pArg2, void* pArg3, unsigned short nArg4, unsigned char nArg5, void* pArg6)
{
    sub_00000001450C6EC0(&pArg1->n00);
    int nLocal1;
    sub_00000001450C65E0(&nLocal1, (unsigned long long)(unsigned int)nArg5);
    if (sub_0000000145057AD0(24, 16))
    {
        sub_0000000145124900(&nLocal1, (void*)4, 1);
    }
    Object_1450A8980_1 tLocal2;
    Object_1450A8980_2 tLocal3;
    sub_0000000140335390(&tLocal2, sub_00000001408F06E0(sub_000000014144B080(&tLocal3, &pArg2->n00, (void*)"."), pArg3));
    FreeBuffer(*(Buffer*)(&tLocal3));
    void* pLocal4 = sub_0000000145057890();
    int nLocal5 = ((Object_1450A8980_4*)sub_000000014509F890(&nLocal1))->n00;
    sub_0000000145070730((Object_145070730*)pLocal4, &tLocal2, pArg6, nArg4, nLocal5, pArg1);
    if (sub_0000000145057AD0(24, 8))
    {
        void* pLocal6 = sub_000000014059CD00(&tLocal2, (void*)"Stats.", g_00000001493885FA);
        void* pLocal7 = &((Object_1450A8980_5*)sub_00000001450D82F0(&pArg1->n00))->nD8;
        Object_1450A8980_6 tLocal8;
        unsigned char nLocal9;
        String_143E5C680(&tLocal8, (void const*)"name", (unsigned long long)Allocator_143E5C680(&nLocal9));
        Erase(sub_0000000143C62DC0((Object_143C62DC0*)pLocal7, &tLocal8), pLocal6);
        FreeBuffer(*(Buffer*)(&tLocal8));
        sub_0000000140387B90((LootFilterString*)(&((Object_1450A8980_5*)sub_00000001450D82F0(&pArg1->n00))->nF8), (void*)"Stats.Generic");
    }
    FreeBuffer(*(Buffer*)(&tLocal2));
    return pArg1;
}
