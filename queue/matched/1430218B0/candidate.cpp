// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE240;
struct Object_1430218B0;
struct Object_1430218B0
{
    unsigned char n00;                      // 0x00
};
struct Object_1413AE240
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001410932A0(void*);   // 0x00000001410932A0
bool sub_000000014119DB90(void*, void*);   // 0x000000014119DB90
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AE240(Object_1413AE240*);   // 0x00000001413AE240
unsigned char* GetInstance();   // 0x0000000142B78350
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000142D9F710();   // 0x0000000142D9F710
void sub_0000000142DA2150(void*, unsigned char);   // 0x0000000142DA2150
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142FDFD00(void*);   // 0x0000000142FDFD00
void sub_0000000143022290(void*, void*, void*);   // 0x0000000143022290

// 0x00000001430218B0
void sub_00000001430218B0(Object_1430218B0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001413AE240((Object_1413AE240*)GetInstance());
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal3;
    sub_0000000143022290(pLocal1, &pLocal3, pLocal2);
    if (sub_000000014119DB90(&pLocal3, nullptr))
    {
        sub_0000000142FDFD00(sub_0000000141384770(&pLocal3));
        void* pLocal4 = sub_0000000142D9F710();
        sub_0000000142DA2150(pLocal4, 1);
    }
    sub_00000001410932A0(&pLocal3);
}
