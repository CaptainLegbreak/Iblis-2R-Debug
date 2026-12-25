// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001431F6C30(void*, void*, int);   // 0x00000001431F6C30

// 0x00000001438469B0
void sub_00000001438469B0(void* pArg1, int nArg2, char* pArg3)
{
    while (nArg2 >= 0)
    {
        sub_00000001431F6C30(pArg1, pArg3, 1);
        if (!*pArg3)
            break;
        --nArg2;
        ++pArg3;
    }
}
