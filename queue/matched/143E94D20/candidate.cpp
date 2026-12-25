// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E94D20;
struct Object_143E94D20
{
    char c00;                               // 0x00
    char c01;                               // 0x01
    char c02;                               // 0x02
};

// 0x0000000143E94D20
void sub_0000000143E94D20(Object_143E94D20* pArg1, char** pArg2)
{
    if (pArg1->c00 != 32)
    {
        **pArg2 = pArg1->c00;
        ++*pArg2;
        if (pArg1->c01 != 32)
        {
            **pArg2 = pArg1->c01;
            ++*pArg2;
            if (pArg1->c02 != 32)
            {
                **pArg2 = pArg1->c02;
                ++*pArg2;
            }
        }
    }
}
