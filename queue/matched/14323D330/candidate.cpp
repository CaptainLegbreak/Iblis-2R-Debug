// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014323BD70(void*, unsigned char, void*);   // 0x000000014323BD70
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014323CB90(char*, void*);   // 0x000000014323CB90
int sub_000000014323CCC0(void*);   // 0x000000014323CCC0
int sub_000000014323CFD0(void*);   // 0x000000014323CFD0

// 0x000000014323D330
int sub_000000014323D330(void* pArg1)
{
    void* pLocal1;
    void* pLocal2;
    int nLocal3;
    while (pLocal2 = sub_000000014323BD70(pArg1, 1, &pLocal1))
    {
        switch (sub_000000014323CB90((char*)pLocal2, pLocal1))
        {
        case 53:
            nLocal3 = sub_000000014323CCC0(pArg1);
            if (nLocal3 != 0)
                return nLocal3;
            break;
        case 50:
        case 51:
            nLocal3 = sub_000000014323CFD0(pArg1);
            if (nLocal3 != 0)
                return nLocal3;
            break;
        case 20:
        case 21:
            return 0;
        case 75:
            break;
        default:
            goto Label13;
        }
    }
Label13:
    return 160;
}
