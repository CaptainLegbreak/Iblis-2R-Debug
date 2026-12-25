// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_145198450;
struct Object_145198450_1;
struct Object_145198450_2;
struct Object_145198450_3;
struct Object_145198450_4;
struct Object_145198450_5;
struct Object_145198450
{
    void* _unk0x00[5];
};
struct Object_145198450_1
{
    void* _unk0x00[3];
};
struct Object_145198450_2
{
    void* _unk0x00[2];
    int _unk0x10;
};
struct Object_145198450_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_145198450_4
{
    long long _unk0x00[5];
};
struct Object_145198450_5
{
    unsigned char n00;                  // 0x00
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C50(void*);   // 0x0000000140477C50
void* sub_0000000140477F60(void*);   // 0x0000000140477F60
void* sub_000000014047D8D0(void*, void*);   // 0x000000014047D8D0
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0

// one object in the frame
struct Group_145198450_3
{
    Object_145198450_1 tLocal3;
    Object_145198450_2 tLocal4;
};

// 0x0000000145198450
void* sub_0000000145198450(void* pArg1, void* pArg2, void* pArg3)
{
    Object_145198450 tLocal1;
    sub_0000000140583090(&tLocal1, (void*)"Stats.", pArg2);
    void* pLocal2 = pArg3;
    Group_145198450_3 tGroup3;

    sub_000000014047D8D0(pLocal2, &tGroup3.tLocal3);
    sub_000000014047E290(pLocal2, &tGroup3.tLocal4);
    for (; sub_00000001404777B0(&tGroup3.tLocal3, &tGroup3.tLocal4); sub_0000000140477F60(&tGroup3.tLocal3))
    {
        Object_145198450_3* pLocal5 = (Object_145198450_3*)sub_0000000140477C50(&tGroup3.tLocal3);
        unsigned short nLocal8;
        Object_145198450_4 tLocal7;
        sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_00000001408F06E0(String_143E5C680(&tLocal7, (void const*)".", (unsigned long long)Allocator_143E5C680(&nLocal8)), &((Object_145198450_5*)(&pLocal5->n28))->n00));
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
