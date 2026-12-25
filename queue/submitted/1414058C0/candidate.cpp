// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CE1A0;
struct Object_1414058C0;
struct Object_1414058C0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1412CE1A0
{
    char _unk0x00[0x470];
};

void* sub_0000000141265F80(void*);   // 0x0000000141265F80
void* sub_00000001412BF720(void*, void*);   // 0x00000001412BF720
void sub_00000001412CE1A0(Object_1412CE1A0*);   // 0x00000001412CE1A0
void* sub_00000001412D1070(void*, void*);   // 0x00000001412D1070
void* sub_0000000141381D10(void*, void*);   // 0x0000000141381D10
void* sub_00000001413D4D00(void*);   // 0x00000001413D4D00
void sub_00000001413F4740(void*);   // 0x00000001413F4740

// 0x00000001414058C0
void sub_00000001414058C0(Object_1414058C0* pArg1, void* pArg2)
{
    Object_1412CE1A0 tLocal1;
    sub_00000001412BF720(&tLocal1, sub_0000000141265F80(sub_00000001413D4D00(&pArg1->n48)));
    void* pLocal2 = sub_0000000141265F80(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D1070(sub_0000000141381D10(pLocal3, pArg2), pLocal2);
    sub_00000001413F4740(&pArg1->n48);
    sub_00000001412CE1A0(&tLocal1);
}
