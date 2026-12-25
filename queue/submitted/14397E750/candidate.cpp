// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14397E750;
struct Object_14397E750_1;
struct Object_14397E750_2;
struct Object_14397E750_3;
struct Object_14397E750
{
    void* _unk0x00[2];
};
struct Object_14397E750_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14397E750_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14397E750_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0
void* sub_00000001406DBE20(void*);   // 0x00000001406DBE20
void* sub_0000000141A8EE20(void*);   // 0x0000000141A8EE20
void sub_000000014397B960(void*, unsigned char, void*, void*);   // 0x000000014397B960
void* sub_000000014397EEB0(void*);   // 0x000000014397EEB0
void* sub_00000001439800A0(void*, void*);   // 0x00000001439800A0

// 0x000000014397E750
void sub_000000014397E750(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140335550((void*)16, pArg2);
    unsigned char pLocal3;
    void* pLocal2 = &pLocal3;
    Object_14397E750 tLocal5;
    void* pLocal4 = &tLocal5;
    sub_000000014397B960(pLocal1, ((Object_14397E750_1*)sub_0000000141A8EE20(pArg3))->n00, &((Object_14397E750_2*)sub_00000001439800A0(pLocal4, sub_000000014397EEB0(pArg4)))->n00, &((Object_14397E750_3*)sub_0000000140675ED0(pLocal2, sub_00000001406DBE20(pArg5)))->n00);
}
