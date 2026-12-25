// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14321B8B0;
struct Object_14321B8B0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs its verified types are not declared in this unit

// 0x000000014321B8B0
int sub_000000014321B8B0(Object_14321B8B0* pArg1, unsigned short nArg2, int* pArg3, int* pArg4, int* pArg5)
{
    int nLocal1 = 0x10000;
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n00; ++nLocal2)
    {
        do
        {
        } while (0);
        if (!(nArg2 & 0x4000))
        {
            do
            {
            } while (0);
        }
        if (pArg3[(unsigned long long)nLocal2] == 0)
        {
            do
            {
            } while (0);
            continue;
        }
        if (pArg1->p10[(unsigned long long)nLocal2] == 0)
        {
            do
            {
            } while (0);
            nLocal1 = 0;
            break;
        }
        if (pArg1->p10[(unsigned long long)nLocal2] == pArg3[(unsigned long long)nLocal2])
        {
            do
            {
            } while (0);
            continue;
        }
        if (!(nArg2 & 0x4000))
        {
            if (pArg1->p10[(unsigned long long)nLocal2] < (pArg3[(unsigned long long)nLocal2] > 0 ? 0 : pArg3[(unsigned long long)nLocal2]) || pArg1->p10[(unsigned long long)nLocal2] > (pArg3[(unsigned long long)nLocal2] < 0 ? 0 : pArg3[(unsigned long long)nLocal2]))
            {
                do
                {
                } while (0);
                nLocal1 = 0;
                break;
            }
            do
            {
            } while (0);
            nLocal1 = sub_00000001431FB910(nLocal1, pArg1->p10[(unsigned long long)nLocal2], pArg3[(unsigned long long)nLocal2]);
        }
        else if (pArg1->p10[(unsigned long long)nLocal2] < pArg4[(unsigned long long)nLocal2] || pArg1->p10[(unsigned long long)nLocal2] > pArg5[(unsigned long long)nLocal2])
        {
            do
            {
            } while (0);
            nLocal1 = 0;
            break;
        }
        else if (pArg1->p10[(unsigned long long)nLocal2] < pArg3[(unsigned long long)nLocal2])
        {
            do
            {
            } while (0);
            nLocal1 = sub_00000001431FB910(nLocal1, pArg1->p10[(unsigned long long)nLocal2] - pArg4[(unsigned long long)nLocal2], pArg3[(unsigned long long)nLocal2] - pArg4[(unsigned long long)nLocal2]);
        }
        else
        {
            do
            {
            } while (0);
            nLocal1 = sub_00000001431FB910(nLocal1, pArg5[(unsigned long long)nLocal2] - pArg1->p10[(unsigned long long)nLocal2], pArg5[(unsigned long long)nLocal2] - pArg3[(unsigned long long)nLocal2]);
        }
    }
    do
    {
    } while (0);
    return nLocal1;
}
