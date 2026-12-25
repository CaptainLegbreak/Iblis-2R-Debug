// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C5C2B0;
struct Object_143C5C2B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_0000000143C5C390(int);   // 0x0000000143C5C390
bool sub_0000000143C5DE30(int, void*, void*);   // 0x0000000143C5DE30

// 0x0000000143C5C2B0
bool sub_0000000143C5C2B0(int nArg1, Object_143C5C2B0* pArg2, int* pArg3)
{
    bool bLocal1 = false;
    if (sub_00000001403BD260(&pArg2->n00, sub_0000000143C5C390(nArg1)))
    {
        int nLocal2 = 0;
        if (sub_0000000143C5DE30(nArg1, &pArg2->n28, &nLocal2))
        {
            *pArg3 = nLocal2;
            bLocal1 = true;
        }
    }
    else if (sub_00000001403BD260(&pArg2->n28, sub_0000000143C5C390(nArg1)))
    {
        int nLocal3 = 0;
        if (sub_0000000143C5DE30(nArg1, &pArg2->n00, &nLocal3))
        {
            *pArg3 = nLocal3;
            bLocal1 = true;
        }
    }
    return bLocal1;
}
