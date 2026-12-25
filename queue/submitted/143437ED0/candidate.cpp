// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433FFB90(void*);   // 0x00000001433FFB90
void* sub_00000001433FFBE0(void*);   // 0x00000001433FFBE0
void* sub_00000001433FFC90(void*);   // 0x00000001433FFC90
void* sub_00000001433FFD30(void*);   // 0x00000001433FFD30
char sub_0000000143437920(int);   // 0x0000000143437920
void* sub_00000001434379F0(void*);   // 0x00000001434379F0
void* sub_0000000143437A40(void*);   // 0x0000000143437A40

// 0x0000000143437ED0
void* sub_0000000143437ED0(int nArg1, int* pArg2)
{
    if (sub_0000000143437920(*pArg2))
        return nullptr;
    switch (nArg1)
    {
    case 2:
        return sub_00000001433FFBE0(pArg2);
    case 3:
        return sub_0000000143437A40(pArg2);
    case 4:
        return sub_00000001433FFB90(pArg2);
    case 5:
        return sub_00000001434379F0(pArg2);
    case 6:
        return sub_00000001433FFC90(pArg2);
    }
    return sub_00000001433FFD30(pArg2);
}
