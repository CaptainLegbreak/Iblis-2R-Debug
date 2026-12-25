// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342C750;
struct Object_14342C750_1;
struct Object_14342E590;
struct Object_14342E590_1;
struct Object_14342E590_1
{
    void* _unk0x00[1];
    Object_14342C750* p08;                  // 0x08
    void* _unk0x10[3];
};
struct Object_14342E590
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_14342C750
{
    char _unk0x00[0x2];
};

bool sub_0000000143401810(void*, unsigned short);   // 0x0000000143401810
void* sub_0000000143404410(void*, unsigned short);   // 0x0000000143404410
char sub_000000014342C330(void*, void*, int, unsigned char, unsigned char, void*);   // 0x000000014342C330
unsigned char sub_000000014342C750(Object_14342C750_1*, Object_14342C750*, Object_14342C750*, void*);   // 0x000000014342C750
void* sub_000000014342E1C0(void*, void*, void*, void*, void*);   // 0x000000014342E1C0
void* sub_00000001434338F0(void*, void*, void*, void*);   // 0x00000001434338F0
void sub_0000000143433CF0(void*, void*);   // 0x0000000143433CF0
unsigned short sub_00000001434362B0(void*);   // 0x00000001434362B0

// 0x000000014342E590
unsigned char sub_000000014342E590(Object_14342E590* pArg1, Object_14342C750* pArg2, Object_14342C750* pArg3, char cArg4, void* pArg5, Object_14342C750_1* pArg6, void* pArg7)
{
    sub_0000000143433CF0(pArg6, pArg5);
    if (cArg4)
        return (unsigned char)sub_000000014342E1C0(pArg1, pArg2, pArg3, pArg6, pArg7);
    Object_14342E590_1 tLocal1;
    sub_00000001434338F0(&tLocal1, pArg1->p20, pArg2, pArg3);
    bool bLocal2 = sub_0000000143401810(pArg1, sub_00000001434362B0(&tLocal1));
    bool bLocal3 = bLocal2;
    bool bLocal4 = bLocal3;
    while (bLocal2)
    {
        bLocal3 = bLocal2;
        bLocal2 = sub_0000000143401810(pArg1, sub_00000001434362B0(&tLocal1));
    }
    if (!pArg3)
        pArg3 = (Object_14342C750*)sub_0000000143404410(tLocal1.p08, 0);
    if (sub_000000014342C330(pArg6, pArg2, (int)(tLocal1.p08 - pArg2), bLocal4, bLocal3, pArg7))
        return sub_000000014342C750(pArg6, tLocal1.p08, pArg3, pArg7);
}
