// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DFAD0;
struct Object_1403DFAD0_1;
struct Object_1403D32B0;
struct Object_1403D32B0_1;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_1403D32B0
{
    void* _unk0x00[3];
};
struct Object_1403D32B0_1
{
    First16 _m0;
    Object_1403D32B0_1(void* pArg2, void* pArg3);
};

void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
void sub_00000001403DFAD0(Object_1403DFAD0_1*, Object_1403DFAD0*, void*);   // 0x00000001403DFAD0

// 0x00000001403D32B0
Object_1403D32B0_1::Object_1403D32B0_1(void* pArg2, void* pArg3) : _m0()
{
    Object_1403D32B0 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_00000001403DFAD0((Object_1403DFAD0_1*)this, (Object_1403DFAD0*)sub_0000000140350EC0(pLocal1, pArg2), pArg3);
    return;
}
