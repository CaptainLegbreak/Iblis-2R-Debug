// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001404D1650(int, unsigned char, int);   // 0x00000001404D1650
bool sub_00000001404D1770(int, unsigned char);   // 0x00000001404D1770
// iblis: differs its result is read at the size this caller uses
int sub_00000001404D2370(unsigned char, int, int);   // 0x00000001404D2370
bool sub_00000001405355B0(void*);   // 0x00000001405355B0
void sub_0000000140535A70(void*);   // 0x0000000140535A70
void* sub_0000000140535D60(void*);   // 0x0000000140535D60

// 0x00000001405204E0
void sub_00000001405204E0(void* pArg1, void* pArg2, int* pArg3, unsigned char nArg4)
{
    if (sub_00000001405355B0(pArg2))
    {
        int nLocal1 = *(int*)sub_0000000140535D60(pArg2);
        int nLocal2 = sub_00000001404D2370(nArg4, nLocal1, *pArg3);
        if (nLocal2 != -1)
            sub_00000001404D1770(nLocal2, 0);
        else
            sub_00000001404D1650(nLocal1, nArg4, *pArg3);
        sub_0000000140535A70(pArg2);
        *pArg3 = -1;
    }
}
