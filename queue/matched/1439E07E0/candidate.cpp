// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E07E0;
struct Object_1439E07E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                      // 0x09
};

void sub_00000001439DAAA0(void*);   // 0x00000001439DAAA0
void* sub_00000001439E2720(void*);   // 0x00000001439E2720

// 0x00000001439E07E0
void sub_00000001439E07E0(Object_1439E07E0* pArg1)
{
    if (pArg1->n00 >= 36)
        return;
    void* pLocal1;
    switch (pArg1->n00)
    {
    case 0:
    case 1:
        pLocal1 = sub_00000001439E2720(&pArg1->n01);
        sub_00000001439DAAA0(pLocal1);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        pLocal1 = sub_00000001439E2720(&pArg1->n09);
        sub_00000001439DAAA0(pLocal1);
        break;
    case 7:
    case 8:
        pLocal1 = sub_00000001439E2720(&pArg1->n09);
        sub_00000001439DAAA0(pLocal1);
        break;
    case 9:
        pLocal1 = sub_00000001439E2720(&pArg1->n01);
        sub_00000001439DAAA0(pLocal1);
        break;
    case 10:
        pLocal1 = sub_00000001439E2720(&pArg1->n01);
        sub_00000001439DAAA0(pLocal1);
        break;
    case 11:
        pLocal1 = sub_00000001439E2720(&pArg1->n09);
        sub_00000001439DAAA0(pLocal1);
        pLocal1 = sub_00000001439E2720(&pArg1->n01);
        sub_00000001439DAAA0(pLocal1);
        break;
    case 12:
        pLocal1 = sub_00000001439E2720(&pArg1->n01);
        sub_00000001439DAAA0(pLocal1);
    }
}
