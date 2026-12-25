// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BankPanel;
struct Object_140748A70;
struct UNIT;
struct Object_140748A70
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct BankPanel
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_00000001407463E0(void*);   // 0x00000001407463E0
void sub_0000000140746760(BankPanel*, UNIT*);   // 0x0000000140746760
bool sub_0000000140748EE0(void*);   // 0x0000000140748EE0
void* sub_00000001407493B0(void*);   // 0x00000001407493B0

// 0x0000000140748A70
void sub_0000000140748A70(BankPanel* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    if (sub_00000001407463E0(pArg1) != true)
        return;
    void* pLocal1 = nullptr;
    Object_140748A70* pLocal2 = (Object_140748A70*)((char*)sub_00000001407493B0(pArg1) - 1);
    Object_140748A70** pLocal3 = (Object_140748A70**)(sub_0000000140748EE0(pArg1) ? &pArg1->n170 : &pArg1->n168);
    Object_140748A70** pLocal4 = pLocal3;
    Object_140748A70* pLocal5 = *pLocal4;
    if (nArg2)
    {
        if ((void*)(&(*pLocal4)->n01) > (void*)pLocal2)
        {
            if (nArg3)
                pLocal5 = nullptr;
            else
                pLocal5 = pLocal2;
        }
        else
            pLocal5 = (Object_140748A70*)(&(*pLocal4)->n01);
    }
    else if (!*pLocal4)
    {
        if (nArg3)
            pLocal5 = pLocal2;
        else
            pLocal5 = nullptr;
    }
    else
        pLocal5 = (Object_140748A70*)((char*)*pLocal4 - 1);
    if (*pLocal4 != pLocal5)
    {
        *pLocal4 = pLocal5;
        sub_0000000140746760(pArg1, UnitGetControl(sub_0000000140367E00()));
    }
}
