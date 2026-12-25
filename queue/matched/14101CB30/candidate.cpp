// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101A7F0;
struct Object_14101A820;
struct Object_14101C950;
struct Object_14101CB30;
struct Object_14101CB30
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
};

void* sub_000000014101A7F0(Object_14101A7F0*);   // 0x000000014101A7F0
void* sub_000000014101A820(Object_14101A820*);   // 0x000000014101A820
void* sub_000000014101C950(Object_14101C950*);   // 0x000000014101C950

// 0x000000014101CB30
void* sub_000000014101CB30(Object_14101CB30* pArg1)
{
    sub_000000014101C950((Object_14101C950*)pArg1);
    sub_000000014101A820((Object_14101A820*)(&pArg1->n10));
    sub_000000014101A7F0((Object_14101A7F0*)(&pArg1->n28));
    return pArg1;
}
