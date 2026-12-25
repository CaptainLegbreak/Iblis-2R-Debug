// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C9FF0;
struct Object_1414C9FF0
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001414DABD0(void*);   // 0x00000001414DABD0
bool sub_00000001414DAC50(void*);   // 0x00000001414DAC50
bool sub_00000001414DACD0(void*);   // 0x00000001414DACD0
void sub_00000001414DAF60(void*);   // 0x00000001414DAF60
float sub_00000001414DAFC0(void*);   // 0x00000001414DAFC0
float sub_00000001414DB020(void*);   // 0x00000001414DB020
int sub_00000001414DB8E0(void*);   // 0x00000001414DB8E0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F900(char const*, bool);   // 0x000000014294F900
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0

// 0x00000001414C9FF0
void sub_00000001414C9FF0(void* pArg1, Object_1414C9FF0* pArg2)
{
    sub_00000001429974F0(pArg2);
    sub_000000014294E2D0((void*)"%d", sub_00000001414DB8E0(&pArg2->n00));
    sub_0000000142996790(0.0f, -1.0f);
    bool bLocal1 = sub_00000001414DACD0(&pArg2->n00);
    if (sub_000000014294F900((char const*)"Static", bLocal1))
        sub_00000001414DB020(&pArg2->n00);
    sub_0000000142996790(0.0f, -1.0f);
    bool bLocal2 = sub_00000001414DAC50(&pArg2->n00);
    if (sub_000000014294F900((char const*)"Kinematic", bLocal2))
        sub_00000001414DAFC0(&pArg2->n00);
    sub_0000000142996790(0.0f, -1.0f);
    bool bLocal3 = sub_00000001414DABD0(&pArg2->n00);
    if (sub_000000014294F900((char const*)"Dynamic", bLocal3))
        sub_00000001414DAF60(&pArg2->n00);
    sub_00000001429975D0();
}
