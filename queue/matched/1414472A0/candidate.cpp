// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414472A0;
struct Object_1414472A0_1;
struct Object_1414472A0_2;
struct Object_1414472A0_2
{
    void* _unk0x00[2];
};
struct Object_1414472A0_1
{
    char _unk0x00[0x458];
    unsigned char n458;                     // 0x458
};
struct Object_1414472A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x10C];
    unsigned char n10D;                     // 0x10D
};

void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
bool sub_000000014106B340(void*);   // 0x000000014106B340
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_0000000141447660(void*, void*);   // 0x0000000141447660
float sub_00000001414505F0(float);   // 0x00000001414505F0
void* sub_0000000141450FE0(void*, void*);   // 0x0000000141450FE0
float sub_0000000143002300(void*, void*, float, float);   // 0x0000000143002300

// 0x00000001414472A0
void sub_00000001414472A0(Object_1414472A0_1* pArg1, void* pArg2, float fArg3, float fArg4)
{
    Object_1414472A0* pLocal1 = (Object_1414472A0*)sub_0000000141447660(pArg1, pArg2);
    void* pLocal2 = &pArg1->n458;
    Object_1414472A0_2 tLocal3;
    sub_0000000141450FE0(pLocal2, &tLocal3);
    if (pLocal1 && pLocal1->n10D && sub_000000014106B340(&tLocal3))
    {
        void* pLocal4 = sub_0000000141384520(&tLocal3);
        float fLocal5 = sub_00000001414505F0(fArg4);
        sub_0000000143002300(pLocal4, &pLocal1->n00, fArg3, fLocal5);
    }
    sub_0000000141066BE0(&tLocal3);
}
