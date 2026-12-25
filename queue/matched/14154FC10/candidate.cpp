// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14154FC10;
struct Object_14154FC10_1;
struct Object_14154FC10_2;
struct Object_14154FC10_3;
struct sub_000000014033A950_Object;
struct Object_14154FC10_3
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};
struct Object_14154FC10_2
{
    char _unk0x00[0x18];
};
struct Object_14154FC10_1
{
    char _unk0x00[0x18];
};
struct Object_14154FC10
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
};
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_00000001412AEC20(void*, void*);   // 0x00000001412AEC20
void sub_00000001412C77A0(void*);   // 0x00000001412C77A0
void* sub_00000001412CFC50(void*, void*);   // 0x00000001412CFC50
void* sub_00000001414C0B70(void*, void*);   // 0x00000001414C0B70
bool sub_000000014154A150(void*, void*);   // 0x000000014154A150
void* sub_000000014154A440(void*);   // 0x000000014154A440
void* sub_000000014154B8D0(void*, void*);   // 0x000000014154B8D0
void* sub_000000014154BA30(void*, void*, void*);   // 0x000000014154BA30

// 0x000000014154FC10
void* sub_000000014154FC10(Object_14154FC10* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_00000001414C0B70(&pLocal1, nullptr);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pArg1->n48);
    void* pLocal3 = &pArg1->n50;
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_0000000140354F20(&tLocal4, pArg3, sub_0000000140335370(&nLocal5));
    Object_14154FC10_1 tLocal6;
    sub_000000014154BA30(pLocal3, &tLocal6, &tLocal4);
    FreeBuffer(tLocal4);
    void* pLocal7 = &pArg1->n50;
    Object_14154FC10_2 tLocal8;
    if (sub_000000014154A150(&tLocal6, sub_000000014154B8D0(pLocal7, &tLocal8)))
    {
        void* pLocal9;
        sub_00000001414C0B70(&pLocal9, ((Object_14154FC10_3*)sub_000000014154A440(&tLocal6))->pB8);
        sub_00000001412CFC50(&pLocal1, &pLocal9);
        sub_00000001412C77A0(&pLocal9);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_00000001412AEC20(pArg2, &pLocal1);
    sub_00000001412C77A0(&pLocal1);
    return pArg2;
}
