// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C2220;
struct Object_1403C2220_1;
struct Object_1403C2220_1
{
    Object_1403C2220* p00;                  // 0x00
};
struct Object_1403C2220
{
    Object_1403C2220* p00;                  // 0x00
    Object_1403C2220* p08;                  // 0x08
    Object_1403C2220* p10;                  // 0x10
};

// 0x00000001403C2220
void sub_00000001403C2220(Object_1403C2220_1* pArg1, Object_1403C2220* pArg2)
{
    Object_1403C2220* pLocal1 = pArg2->p10;
    pArg2->p10 = pLocal1->p08;
    if (pLocal1->p08)
        pLocal1->p08->p00 = pArg2;
    pLocal1->p00 = pArg2->p00;
    if (pArg2 == pArg1->p00)
        pArg1->p00 = pLocal1;
    else if (pArg2 == pArg2->p00->p08)
        pArg2->p00->p08 = pLocal1;
    else
        pArg2->p00->p10 = pLocal1;
    pLocal1->p08 = pArg2;
    pArg2->p00 = pLocal1;
}
