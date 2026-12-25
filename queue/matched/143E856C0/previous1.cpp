// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_143C143D0;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x65C];
    unsigned short wFlags65C;               // 0x65C
    char _unk0x65E[0x370];
    unsigned char n9CE;                     // 0x9CE
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
void sub_0000000143C143D0(Object_143C143D0*, unsigned char);   // 0x0000000143C143D0
void sub_0000000143C14410(void*, unsigned char);   // 0x0000000143C14410
bool sub_0000000143E35D50();   // 0x0000000143E35D50
void* sub_0000000143E35DF0();   // 0x0000000143E35DF0
void* sub_0000000143E90690(void*, void*);   // 0x0000000143E90690
void* sub_0000000143E90740(void*, void*);   // 0x0000000143E90740

// 0x0000000143E856C0
void* sub_0000000143E856C0(Object_143C143D0* pArg1)
{
    D2ClientGlobalsStrc* pLocal1 = sub_00000001403341C0();
    switch (pLocal1->n9CE)
    {
    case 0:
        sub_0000000143E90690(pArg1, (void*)"amazon");
        break;
    case 1:
        sub_0000000143E90690(pArg1, (void*)"sorceress");
        break;
    case 2:
        sub_0000000143E90690(pArg1, (void*)"necromancer");
        break;
    case 3:
        sub_0000000143E90690(pArg1, (void*)"paladin");
        break;
    case 4:
        sub_0000000143E90690(pArg1, (void*)"barbarian");
        break;
    case 5:
        sub_0000000143E90690(pArg1, (void*)"druid");
        break;
    case 6:
        sub_0000000143E90690(pArg1, (void*)"assassin");
        break;
    case 7:
        sub_0000000143E90690(pArg1, (void*)"warlock");
    }
    sub_0000000143C143D0(pArg1, pLocal1->wFlags65C & 4 ? true : false);
    sub_0000000143C14410(pArg1, g_000000014A890FD4 == 1 ? true : false);
    if (sub_0000000143E35D50())
        return sub_0000000143E90740(pArg1, sub_0000000143E35DF0());
}
