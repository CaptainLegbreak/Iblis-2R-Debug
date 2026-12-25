// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141447370;
struct Object_141447370_1;
struct Object_141447370_2;
struct Object_141447370_2
{
    void* _unk0x00[2];
};
struct Object_141447370_1
{
    char _unk0x00[0x458];
    unsigned char n458;                     // 0x458
};
struct Object_141447370
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x107];
    float f108;                             // 0x108
    char _unk0x10C[0x1];
    unsigned char n10D;                     // 0x10D
};

void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
bool sub_000000014106B340(void*);   // 0x000000014106B340
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_0000000141447660(void*, void*);   // 0x0000000141447660
float sub_00000001414505F0(float);   // 0x00000001414505F0
void* sub_0000000141450FE0(void*, void*);   // 0x0000000141450FE0
float sub_0000000143002300(void*, void*, float, float);   // 0x0000000143002300

// 0x0000000141447370
void sub_0000000141447370(Object_141447370_1* pArg1, void* pArg2, float fArg3)
{
    Object_141447370* pLocal1 = (Object_141447370*)sub_0000000141447660(pArg1, pArg2);
    void* pLocal2 = &pArg1->n458;
    Object_141447370_2 tLocal3;
    sub_0000000141450FE0(pLocal2, &tLocal3);
    if (pLocal1 && pLocal1->n10D && sub_000000014106B340(&tLocal3))
    {
        void* pLocal4 = sub_0000000141384520(&tLocal3);
        float fLocal5 = sub_00000001414505F0(fArg3);
        float fLocal6 = pLocal1->f108;
        sub_0000000143002300(pLocal4, &pLocal1->n00, fLocal6, fLocal5);
    }
    sub_0000000141066BE0(&tLocal3);
}
