// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DBE80;
struct Object_1403DBE80_1;
struct Object_1403DBE80_2;
struct Object_1403E46F0_1;
struct Object_1403DBE80_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403DBE80_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_1403DBE80
{
    void* _unk0x00[3];
};

void* sub_00000001403D23B0(void*, void*, void*);   // 0x00000001403D23B0
void* sub_00000001403D2CE0(void*, void*);   // 0x00000001403D2CE0
void* sub_00000001403E4130(void*);   // 0x00000001403E4130
void* sub_00000001403E46F0(Object_1403E46F0_1*);   // 0x00000001403E46F0

// 0x00000001403DBE80
void* sub_00000001403DBE80(Object_1403DBE80_1* pArg1, void* pArg2)
{
    Object_1403DBE80 tLocal1;
    Object_1403DBE80* pLocal2 = &tLocal1;
    void* pLocal3 = sub_00000001403D2CE0(pLocal2, pArg2);
    void* pLocal4 = sub_00000001403E46F0((Object_1403E46F0_1*)(&pArg1->n90));
    void* pLocal5 = sub_00000001403E4130(&pArg1->n90);
    Object_1403DBE80_2* pLocal6 = (Object_1403DBE80_2*)sub_00000001403D23B0(pLocal5, pLocal4, pLocal3);
    if ((void*)pLocal6 != (void*)sub_00000001403E46F0((Object_1403E46F0_1*)(&pArg1->n90)))
        return &pLocal6->n28;
    return nullptr;
}
