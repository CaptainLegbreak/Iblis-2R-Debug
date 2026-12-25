// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001405E4840(int);   // 0x00000001405E4840
void sub_00000001408F7700(void*, void*);   // 0x00000001408F7700
int sub_0000000143776D40(char*, char*, long long);   // 0x0000000143776D40

// 0x00000001408F74F0
bool sub_00000001408F74F0(long long nArg1, char** pArg2, unsigned long long* pArg3)
{
    bool bLocal1 = false;
    if (nArg1 != 0)
    {
        *pArg2 = nullptr;
        sub_00000001408F7700((void*)nArg1, pArg2);
        if (*pArg3 >= 0)
        {
            *pArg3 -= (long long)*pArg2 - nArg1;
            *pArg3 = *pArg3 < 0 ? 0 : *pArg3;
        }
        if (*pArg2 && !sub_0000000143776D40(*pArg2, (char*)"/", 1))
        {
            ++*pArg2;
            if (*pArg3 >= 0)
            {
                --*pArg3;
                *pArg3 = *pArg3 < 0 ? 0 : *pArg3;
            }
            if (!*pArg2 || *pArg2 && !sub_00000001405E4840(**pArg2))
                bLocal1 = true;
        }
    }
    return bLocal1;
}
