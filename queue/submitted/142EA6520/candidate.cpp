// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B452F0;
struct Object_142EA6520;
struct Object_142EA6520_1;
struct Object_142EA6520_2;
struct Object_142EA6520_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142EA6520_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_142EA6520
{
    unsigned char n00;                      // 0x00
};
struct Object_142B452F0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
bool sub_0000000141119F20(void*);   // 0x0000000141119F20
void sub_00000001412C7740(void*);   // 0x00000001412C7740
void* sub_00000001412CFBF0(void*, void*);   // 0x00000001412CFBF0
bool sub_00000001413840F0(void*);   // 0x00000001413840F0
void* sub_0000000141384730(void*);   // 0x0000000141384730
void* sub_0000000142B2BC50(void*, void*, void*, int);   // 0x0000000142B2BC50
void* sub_0000000142B452F0(Object_142B452F0*);   // 0x0000000142B452F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142E9D550(void*, int);   // 0x0000000142E9D550

// 0x0000000142EA6520
unsigned char sub_0000000142EA6520(Object_142EA6520_2** pArg1, int nArg2, Object_142EA6520* pArg3, Object_142EA6520_1* pArg4)
{
    void* pLocal1 = sub_0000000142B452F0((Object_142B452F0*)sub_0000000142B78350());
    void* pLocal2 = sub_000000014033DC20(&pArg3->n00);
    void* pLocal3;
    sub_00000001412CFBF0(&pArg4->n00, sub_0000000142B2BC50(pLocal1, &pLocal3, pLocal2, 1));
    sub_00000001412C7740(&pLocal3);
    if (sub_00000001413840F0(&pArg4->n00) && sub_0000000141119F20(sub_0000000141384730(&pArg4->n00)))
    {
        void* pLocal4 = (*pArg1)->p08;
        sub_0000000142E9D550(pLocal4, nArg2);
    }
    sub_0000000140F67B60(&pArg4->n18, &pArg3->n00);
    return 1;
}
