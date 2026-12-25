// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1403D7010;
struct Object_1403D7010_1;
struct Object_1403D7010_2;
struct Object_1403D7010
{
    void* _unk0x00[3];
};
struct Object_1403D7010_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403D7010_2
{
    unsigned char n00;                  // 0x00
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
bool sub_00000001403C6530(void*, void*);   // 0x00000001403C6530

// 0x00000001403D7010
bool sub_00000001403D7010(Object_1403D7010_2* pArg1, Object_1403D7010_1* pArg2)
{
    Object_1403D7010 tLocal2;
    void* pLocal1 = &tLocal2;
    return sub_00000001403C6530(&pArg2->n00, Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)(&pArg1->n00)));
}
