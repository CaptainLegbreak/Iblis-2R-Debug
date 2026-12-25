// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
bool sub_0000000140410500(int);   // 0x0000000140410500
bool sub_00000001408DC050(unsigned int);   // 0x00000001408DC050
bool sub_000000014199BBA0(unsigned int);   // 0x000000014199BBA0

// 0x000000014199B930
bool sub_000000014199B930(void* pArg1, void* pArg2)
{
    bool bLocal1 = true;
    void* pLocal2 = pArg2;
    char* pLocal3 = (char*)sub_0000000140396240(pLocal2);
    for (char* pLocal4 = (char*)sub_0000000140397710(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        char* pLocal5 = pLocal3;
        if (sub_000000014199BBA0(*pLocal5))
            *pLocal5 = sub_0000000140410500(*pLocal5);
        else if (sub_00000001408DC050(*pLocal5) || *pLocal5 == 45 || *pLocal5 == 95)
            continue;
        else if (*pLocal5 == 46)
            break;
        else
        {
            bLocal1 = false;
            break;
        }
    }
    return bLocal1;
}
