// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14154FB50;
struct Object_142B45140;
struct Object_142FFAB80;
struct Object_142FFE4A0;
struct Object_142FFE4A0
{
    unsigned char n00;                      // 0x00
};
struct Object_142B45140
{
    unsigned char n00;                      // 0x00
};

void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001412C7770(void*);   // 0x00000001412C7770
void* sub_0000000141384750(void*);   // 0x0000000141384750
bool sub_000000014154FB50(Object_14154FB50*, unsigned char);   // 0x000000014154FB50
void* sub_0000000142B45140(Object_142B45140*);   // 0x0000000142B45140
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142EB77A0(void*, void*);   // 0x0000000142EB77A0
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void sub_0000000142EC33E0(void*);   // 0x0000000142EC33E0
void sub_0000000142FFAB80(Object_142FFAB80*);   // 0x0000000142FFAB80
void sub_0000000142FFAE80(void*, void*);   // 0x0000000142FFAE80
void sub_0000000142FFF420(void*, void*, void*);   // 0x0000000142FFF420

// 0x0000000142FFE4A0
void sub_0000000142FFE4A0(Object_142FFE4A0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142B45140((Object_142B45140*)sub_0000000142B78350());
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal3;
    sub_0000000142FFF420(pLocal1, &pLocal3, pLocal2);
    if (sub_0000000142EB77A0(&pLocal3, nullptr))
    {
        sub_0000000142EC2920();
        sub_0000000142EC33E0(&pLocal3);
        Object_14154FB50* pLocal4 = (Object_14154FB50*)sub_0000000141384750(&pLocal3);
        sub_000000014154FB50(pLocal4, 1);
        sub_0000000142FFAB80((Object_142FFAB80*)sub_0000000141384750(&pLocal3));
        void* pLocal5 = sub_0000000141384750(&pLocal3);
        sub_0000000142FFAE80(pLocal5, pArg2);
        sub_000000014033CA50((void*)"[Game] Reloaded Animation: %s\n", sub_000000014033DC20(&pArg1->n00));
    }
    sub_00000001412C7770(&pLocal3);
}
