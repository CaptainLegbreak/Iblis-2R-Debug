// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414609D0;
struct Object_1414609D0_1;
struct Object_141462E70;
struct UNIT;
struct Object_1414609D0_1
{
    char _unk0x00;
};
struct Object_1414609D0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
float sub_0000000141460B00(void*);   // 0x0000000141460B00
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141462E70(Object_141462E70*, void*);   // 0x0000000141462E70
void* sub_0000000141466480(void*, void*);   // 0x0000000141466480
int sub_0000000141466500(int);   // 0x0000000141466500
int sub_0000000141466F50(void*);   // 0x0000000141466F50
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294FEC0(char const*, int*, int);   // 0x000000014294FEC0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060

// 0x00000001414609D0
void sub_00000001414609D0(Object_1414609D0* pArg1)
{
    if (!pArg1->n00)
        return;
    Object_1414609D0_1 tLocal1 = {};
    int nLocal2;
    sub_0000000141466480(&nLocal2, &tLocal1);
    if (sub_0000000142991060((void*)"Treasure Classes", &pArg1->n00, 0))
    {
        UNIT* pLocal3 = UnitGetControl(sub_0000000140367E00());
        if (!pLocal3)
        {
            sub_000000014294E2D0((void*)"No valid player.");
            sub_0000000141466F50(&nLocal2);
            return;
        }
        sub_000000014294FEC0((char const*)"Roller", &pArg1->n04, sub_0000000141466500(1));
        sub_000000014294DFB0();
        switch (pArg1->n04)
        {
        case 1:
            if (pArg1->n01)
            {
                Object_141462E70* pLocal4 = (Object_141462E70*)(&pArg1->n08);
                sub_0000000141462E70(pLocal4, pLocal3);
            }
            sub_0000000141460B00(&pArg1->n08);
        }
        pArg1->n01 = 0;
    }
    sub_0000000141466F50(&nLocal2);
}
