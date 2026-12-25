// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14382E2F0;
struct Object_14382E2F0_1;
struct Object_14382E2F0_2;
struct Object_14382E2F0_3;
struct Object_14382E2F0
{
    void* _unk0x00[2];
};
struct Object_14382E2F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14382E2F0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14382E2F0_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0
void* sub_00000001406DBE20(void*);   // 0x00000001406DBE20
void* sub_0000000141A8EE20(void*);   // 0x0000000141A8EE20
void* sub_000000014382CAF0(void*, unsigned char, void*, void*);   // 0x000000014382CAF0
void* sub_000000014382E590(void*);   // 0x000000014382E590
void* sub_000000014382EE40(void*, void*);   // 0x000000014382EE40

// 0x000000014382E2F0
void* sub_000000014382E2F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140335550((void*)272, pArg2);
    unsigned char pLocal3;
    void* pLocal2 = &pLocal3;
    Object_14382E2F0 tLocal5;
    void* pLocal4 = &tLocal5;
    return sub_000000014382CAF0(pLocal1, ((Object_14382E2F0_1*)sub_0000000141A8EE20(pArg3))->n00, &((Object_14382E2F0_2*)sub_000000014382EE40(pLocal4, sub_000000014382E590(pArg4)))->n00, &((Object_14382E2F0_3*)sub_0000000140675ED0(pLocal2, sub_00000001406DBE20(pArg5)))->n00);
}
