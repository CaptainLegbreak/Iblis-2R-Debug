// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B45160;
struct Object_142EB14D0;
struct Object_142EB14D0
{
    unsigned char n00;                      // 0x00
};
struct Object_142B45160
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001406E4A20(void*);   // 0x00000001406E4A20
void* sub_00000001406E66B0(void*);   // 0x00000001406E66B0
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
void* sub_0000000142B45160(Object_142B45160*);   // 0x0000000142B45160
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142EAEA00(void*, void*);   // 0x0000000142EAEA00
bool sub_0000000142EAF720(void*, void*);   // 0x0000000142EAF720
void sub_0000000142EB1E90(void*, void*, void*);   // 0x0000000142EB1E90

// 0x0000000142EB14D0
void sub_0000000142EB14D0(Object_142EB14D0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000142B45160((Object_142B45160*)sub_0000000142B78350());
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal3;
    sub_0000000142EB1E90(pLocal1, &pLocal3, pLocal2);
    if (sub_0000000142EAF720(&pLocal3, nullptr))
    {
        if (nArg3 == 3)
        {
            void* pLocal4 = sub_00000001406E66B0(&pLocal3);
            sub_0000000142EAEA00(pLocal4, pArg2);
        }
        else
            sub_000000014154FB30(sub_00000001406E66B0(&pLocal3));
    }
    sub_00000001406E4A20(&pLocal3);
}
