// 0x0000000140677B70  Source/D2Client/Debug/DebugPanel.cpp
#include <string.h>

void sub_0000000140335390(void* pArg1, const void* pArg2);   // 0x0000000140335390

struct Part0_140677B70
{
    char _unk0x00[0x1FA0];
};

struct Tail_140677B70
{
    char _unk0x1FC8[0x38];
};

struct Object_140677B70
{
    Part0_140677B70 n00;                         // 0x00
    char _unk0x1FA0[0x28];                       // 0x1FA0
    Tail_140677B70 n1FC8;                        // 0x1FC8
};

// 0x0000000140677B70
void* sub_0000000140677B70(Object_140677B70* pArg1, Object_140677B70* pArg2)
{
    memcpy(&pArg1->n00, &pArg2->n00, 0x1FA0);
    void* pLocal1 = &pArg1->_unk0x1FA0;
    sub_0000000140335390(pLocal1, &pArg2->_unk0x1FA0);
    pArg1->n1FC8 = pArg2->n1FC8;
    return pArg1;
}
