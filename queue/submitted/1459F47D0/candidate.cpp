// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459F47D0;
struct Object_1459F47D0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};

void sub_00000001459F46B0(void*);   // 0x00000001459F46B0
int sub_00000001459F4AF0(void*, int, void*);   // 0x00000001459F4AF0
void sub_00000001459F7250(void*);   // 0x00000001459F7250

// 0x00000001459F47D0
int sub_00000001459F47D0(Object_1459F47D0* pArg1, int nArg2)
{
    sub_00000001459F46B0(pArg1);
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        int nLocal2 = sub_00000001459F4AF0(pArg1, 4, pArg1);
        if (nLocal2 != 0)
            return nLocal2;
        pArg1->p10[0] = pArg1->p10[0] | (unsigned int)nArg2 >> 28 & 0xF;
        nArg2 <<= 4;
        ++pArg1->n00;
    }
    sub_00000001459F7250(pArg1);
    return 0;
}
