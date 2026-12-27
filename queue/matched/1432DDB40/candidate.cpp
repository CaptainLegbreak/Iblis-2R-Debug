// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1432DDB40;
struct Object_1432DDB40_1;
struct Object_1432DDB40_2;
struct Object_1432DDB40
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1432DDB40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1432DDB40_2
{
    void* p00;                          // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
namespace pmPackedTextureDesc {
void Pack(void*, void*);   // 0x00000001432B3BE0
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_00000001432E5D80(void*);   // 0x00000001432E5D80
void sub_00000001432E66E0(void*);   // 0x00000001432E66E0
void sub_00000001432E6860(void*);   // 0x00000001432E6860

// 0x00000001432DDB40
void* sub_00000001432DDB40(Object_1432DDB40* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_1432DDB40_2* pArg6)
{
    if (false)
    {
        sub_00000001432E66E0(&pArg5);
    }
    if (false)
    {
        sub_00000001432E6860(pArg3);
    }
    Object_1432DDB40_1* pLocal1 = (Object_1432DDB40_1*)sub_00000001432E5D80(pArg1->p10);
    pmPackedTextureDesc::Pack(&pLocal1->n10, pArg4);
    pArg6->p00 = pLocal1;
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
