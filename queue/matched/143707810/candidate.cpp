// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143707810;
struct Object_143707810
{
    char _unk0x00[0x210];
};

bool sub_0000000143A44FEF(int, void*, void*);   // 0x0000000143A44FEF
void* sub_0000000143B01000(void*, void*, void*);   // 0x0000000143B01000

// 0x0000000143707810
int sub_0000000143707810(int nArg1, unsigned char* pArg2, unsigned int* pArg3)
{
    int nLocal1 = 257;
    Object_143707810 tLocal2;
    if (sub_0000000143A44FEF(nArg1, &tLocal2, &nLocal1))
    {
        void* pLocal3 = sub_0000000143B01000(pArg2, &tLocal2, (void*)(unsigned long long)*pArg3);
        *pArg3 = (int)pLocal3;
        pArg2[(unsigned long long)*pArg3] = 0;
        return 1;
    }
    return 0;
}
