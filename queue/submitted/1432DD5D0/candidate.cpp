// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14101D820;
struct Object_1432DD5D0;
struct Object_1432DD5D0_1;
struct Object_1432DD5D0_2;
struct Object_1432E2BC0;
struct Object_1432E2BC0_1;
struct Object_1432DD5D0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432DD5D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1432DD5D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1432E2BC0
{
    Object_1432DD5D0* p00;                  // 0x00
    char _unk0x08[0x20];
};
struct Object_14101D820
{
    char _unk0x00[0x50];
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
namespace pmPackedTextureDesc {
void Pack(void*, void*);   // 0x00000001432B3BE0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_00000001432E2AA0(void*, void*);   // 0x00000001432E2AA0
void sub_00000001432E2BC0(Object_1432E2BC0_1*, Object_1432E2BC0*);   // 0x00000001432E2BC0
void* sub_00000001432E5B00(void*);   // 0x00000001432E5B00
// iblis: differs the types here are placeholders, and the code is the same
namespace pmPackedTextureDesc {
void Unpack(void*, void*);   // 0x00000001432E9D70
// iblis: differs this caller does not show the class behind the pointer
}

// 0x00000001432DD5D0
void* sub_00000001432DD5D0(Object_1432DD5D0_2* pArg1, Object_14101D360* pArg2, Object_1432E2BC0* pArg3, Object_1432DD5D0_1** pArg4)
{
    Object_14101D820 tLocal1;
    sub_000000014101D820(&tLocal1);
    Object_1432E2BC0 tLocal2;
    tLocal2 = *pArg3;
    Object_1432DD5D0* pLocal3 = tLocal2.p00;
    if (pLocal3)
        pmPackedTextureDesc::Unpack(&pLocal3->n10, &tLocal1);
    sub_00000001432E2AA0(&tLocal2, pLocal3 ? &pLocal3->n10 : nullptr);
    Object_1432DD5D0_1* pLocal4 = (Object_1432DD5D0_1*)sub_00000001432E5B00(pArg1->p10);
    sub_00000001432E2BC0((Object_1432E2BC0_1*)(&tLocal1), &tLocal2);
    pmPackedTextureDesc::Pack(&pLocal4->n10, &tLocal1);
    *pArg4 = pLocal4;
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
