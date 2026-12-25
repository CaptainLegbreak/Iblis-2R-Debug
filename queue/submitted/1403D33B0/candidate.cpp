// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DFAD0;
struct Object_1403DFAD0_1;
struct Object_1403D33B0;
struct Object_1403D33B0_1;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_1403D33B0
{
    void* _unk0x00[3];
};
struct Object_1403D33B0_1
{
    First16 _m0;
    Object_1403D33B0_1(void* pArg2, unsigned int nArg3, void* pArg4);
};

void* sub_00000001403CEF70(void*, void*, void*);   // 0x00000001403CEF70
void sub_00000001403DFAD0(Object_1403DFAD0_1*, Object_1403DFAD0*, void*);   // 0x00000001403DFAD0

// 0x00000001403D33B0
Object_1403D33B0_1::Object_1403D33B0_1(void* pArg2, unsigned int nArg3, void* pArg4) : _m0()
{
    Object_1403D33B0 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_00000001403DFAD0((Object_1403DFAD0_1*)this, (Object_1403DFAD0*)sub_00000001403CEF70(pLocal1, pArg2, (void*)(unsigned long long)nArg3), pArg4);
    return;
}
