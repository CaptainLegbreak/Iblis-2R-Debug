// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143456880(void*);   // 0x0000000143456880
bool sub_00000001453458E0(char);   // 0x00000001453458E0

// 0x0000000143457580
int sub_0000000143457580(char* pArg1, char cArg2, char* pArg3, int nArg4, char cArg5)
{
    int nLocal1 = 0;
    if (cArg2 == 95 || cArg2 == 45)
    {
        while (*pArg1 && *pArg1 != 46 && *pArg1 != 64)
        {
            if (cArg5)
            {
                if (nLocal1 < nArg4)
                    pArg3[nLocal1] = 95;
                ++nLocal1;
                cArg5 = 0;
            }
            if (nLocal1 < nArg4)
            {
                pArg3[nLocal1] = sub_00000001453458E0(*pArg1);
                if (pArg3[nLocal1] == 45)
                    pArg3[nLocal1] = 95;
            }
            ++nLocal1;
            ++pArg1;
        }
    }
    if (nLocal1 == 0)
    {
        if (cArg2 == 64)
        {
        }
        else
        {
            pArg1 = (char*)sub_0000000143456880(pArg1);
            if (pArg1)
                ++pArg1;
            else
                return 0;
        }
        while (*pArg1 && *pArg1 != 46 && *pArg1 != 64)
        {
            if (cArg5)
            {
                if (nLocal1 < nArg4)
                    pArg3[nLocal1] = 95;
                ++nLocal1;
                cArg5 = 0;
            }
            if (nLocal1 < nArg4)
            {
                pArg3[nLocal1] = sub_00000001453458E0(*pArg1);
                if (pArg3[nLocal1] == 45 || pArg3[nLocal1] == 44)
                    pArg3[nLocal1] = 95;
            }
            ++nLocal1;
            ++pArg1;
        }
    }
    return nLocal1;
}
