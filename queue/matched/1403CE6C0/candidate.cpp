// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403CE6C0;
struct Object_1403CE6C0_1;
struct Object_1403CE6C0_2;
struct Object_1403CE6C0_3;
struct Object_1403CE6C0_4;
struct Object_1403CE6C0_5;
struct Object_1403CE6C0_6;
struct Object_1403CE6C0_6
{
    char _unk0x00[0x10];
};
struct Object_1403CE6C0_5
{
    char _unk0x00[0x10];
};
struct Object_1403CE6C0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1403CE6C0_3
{
    char _unk0x00[0x10];
};
struct Object_1403CE6C0_2
{
    char _unk0x00[0x10];
};
struct Object_1403CE6C0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1403CE6C0
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403D40A0(void*);   // 0x00000001403D40A0
void* sub_00000001403D5580(void*, void*);   // 0x00000001403D5580
// iblis: differs its verified types are not declared in this unit
bool sub_00000001403DC990(void*, void*);   // 0x00000001403DC990
void* sub_00000001403DF0D0(void*, void*, void*);   // 0x00000001403DF0D0

// 0x00000001403CE6C0
bool sub_00000001403CE6C0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    Object_1403CE6C0 tLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &tLocal2)))
    {
        unsigned char nLocal3;
        if (!sub_00000001403DC990(&nLocal3, &((Object_1403CE6C0_1*)sub_00000001403574B0(&pLocal1))->n10))
        {
            if (nArg4 == 0)
            {
                Object_1403CE6C0_2 tLocal4;
                Object_1403CE6C0_3 tLocal5;
                tLocal5 = *(Object_1403CE6C0_3*)sub_00000001403D40A0(&tLocal4);
                sub_00000001403D5580(pArg3, &tLocal5);
            }
            return false;
        }
        Buffer tLocal6;
        unsigned char nLocal7;
        String_000000014005D040(pArg3, sub_00000001403DF0D0(&nLocal7, &tLocal6, &((Object_1403CE6C0_4*)sub_00000001403574B0(&pLocal1))->n10));
        FreeBuffer(tLocal6);
        return true;
    }
    if (nArg4 == 0)
    {
        Object_1403CE6C0_5 tLocal8;
        Object_1403CE6C0_6 tLocal9;
        tLocal9 = *(Object_1403CE6C0_6*)sub_00000001403D40A0(&tLocal8);
        sub_00000001403D5580(pArg3, &tLocal9);
    }
    return false;
}
