// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14338F640;
struct Object_14338F640
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_0000000143353A90(void*, void*);   // 0x0000000143353A90
int sub_0000000143353AC0(void*, void*);   // 0x0000000143353AC0

// 0x000000014338F640
void* sub_000000014338F640(unsigned int nArg1, void** pArg2)
{
    Object_14338F640 tLocal1 = {};
    for (unsigned int nLocal2 = 0; nLocal2 < nArg1; ++nLocal2)
    {
        unsigned int nLocal3 = nLocal2;
        int nLocal4;
        if (sub_0000000143353A90(&nLocal4, pArg2[(unsigned long long)nLocal3]))
        {
            tLocal1.n00 = (nLocal3 << 6) + nLocal4;
            break;
        }
    }
    for (unsigned int nLocal5 = nArg1; nLocal5 > 0; --nLocal5)
    {
        unsigned int nLocal6 = nLocal5 - 1;
        int nLocal7;
        if (sub_0000000143353AC0(&nLocal7, pArg2[(unsigned long long)nLocal6]))
        {
            tLocal1.n04 = (nLocal6 << 6) + nLocal7 - tLocal1.n00 + 1;
            break;
        }
    }
    return (void*)*(long long*)&tLocal1;
}
