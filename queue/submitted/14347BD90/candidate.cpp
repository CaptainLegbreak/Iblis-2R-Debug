// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347BD90;
struct Object_14347BD90_1;
struct Object_14347BD90_1
{
    void* _unk0x00[2];
};
struct Object_14347BD90
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xDF];
    unsigned char n158;                     // 0x158
};

extern char g_000000014B079DE8[];   // 0x000000014B079DE8
void* sub_0000000143422080(void*, void*);   // 0x0000000143422080
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143422300();   // 0x0000000143422300
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
void sub_0000000143478F40(void*);   // 0x0000000143478F40
char sub_000000014347A360(void*, void*);   // 0x000000014347A360
void sub_00000001434AB0B0(void*, void*);   // 0x00000001434AB0B0

// 0x000000014347BD90
void* sub_000000014347BD90(Object_14347BD90* pArg1)
{
    void* pLocal1 = sub_0000000143422300();
    Object_14347BD90* pLocal2 = pArg1;
    Object_14347BD90_1 tLocal3;
    sub_0000000143424F60(&tLocal3, g_000000014B079DE8);
    if (sub_000000014347A360(pLocal1, &pArg1->n78))
    {
        sub_0000000143422080(&pLocal2->n78, pLocal1);
        sub_00000001434AB0B0(pLocal1, &pLocal2->n158);
        sub_0000000143478F40(pLocal2);
    }
    sub_0000000143424FD0(&tLocal3);
    return &pArg1->n158;
}
