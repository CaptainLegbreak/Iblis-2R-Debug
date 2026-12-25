// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14480F260;
struct Object_14480F860;
struct Object_14480F860
{
    void* _unk0x00[2];
};
struct Object_14480F260
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_000000014480F260(Object_14480F260*, void*);   // 0x000000014480F260
bool sub_000000014481AC20(void*, void*);   // 0x000000014481AC20
void* sub_000000014481AEC0(void*);   // 0x000000014481AEC0
void* sub_000000014481AF80(void*);   // 0x000000014481AF80
void* sub_000000014481FD00(void*, void*);   // 0x000000014481FD00
void* sub_00000001448201B0(void*, void*);   // 0x00000001448201B0
void* sub_0000000144821FE0(void*);   // 0x0000000144821FE0

// 0x000000014480F860
void sub_000000014480F860(Object_14480F260* pArg1, void* pArg2)
{
    Object_14480F860 tLocal1;
    sub_0000000141062730(&tLocal1, &pArg1->n90);
    void* pLocal2 = sub_0000000144821FE0(pArg2);
    void* pLocal3;
    sub_000000014481FD00(pLocal2, &pLocal3);
    void* pLocal4;
    sub_00000001448201B0(pLocal2, &pLocal4);
    for (; sub_000000014481AC20(&pLocal3, &pLocal4); sub_000000014481AF80(&pLocal3))
    {
        void* pLocal5 = sub_000000014481AEC0(&pLocal3);
        sub_000000014480F260(pArg1, pLocal5);
    }
    sub_0000000141066960(&tLocal1);
}
