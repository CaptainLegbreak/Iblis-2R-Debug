// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143435A40(void*, int, char);   // 0x0000000143435A40
int sub_0000000143435AE0(void*, void*, int, void*, void*);   // 0x0000000143435AE0
char sub_00000001434855A0(int);   // 0x00000001434855A0
int sub_00000001434B2430(void*, void*, int, void*, void*);   // 0x00000001434B2430

// 0x0000000143482EB0
int sub_0000000143482EB0(void* pArg1, void* pArg2, int nArg3, void* pArg4, int* pArg5)
{
    if (sub_00000001434855A0(*pArg5))
    {
        switch (sub_0000000143435A40(pArg2, nArg3, 1))
        {
        case 1:
            return sub_00000001434B2430(pArg1, pArg2, nArg3, pArg4, pArg5);
        case 2:
            return sub_0000000143435AE0(pArg1, pArg2, nArg3, pArg4, pArg5);
        }
        *pArg5 = 3;
        return 0;
    }
    return 0;
}
