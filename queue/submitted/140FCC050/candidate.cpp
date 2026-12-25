// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FCC050;
struct Object_140FCC050
{
    char _unk0x00[0x28];
    long long n28;                          // 0x28
    long long n30;                          // 0x30
};

void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void* sub_0000000140FE3280(void*, void*, void*);   // 0x0000000140FE3280
bool sub_0000000140FE3A30(unsigned char*);   // 0x0000000140FE3A30
int sub_0000000140FE3A60(void*);   // 0x0000000140FE3A60
void* sub_0000000140FE5D90(void*, void*);   // 0x0000000140FE5D90
void* sub_0000000140FE5DD0(void*, void*);   // 0x0000000140FE5DD0

// 0x0000000140FCC050
void sub_0000000140FCC050(Object_140FCC050* pArg1, long long* pArg2, long long* pArg3)
{
    if (pArg1->n30 == 0)
    {
        int nLocal1 = 2;
        int nLocal2;
        pArg1->n28 = sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal2, &nLocal1));
    }
    for (long long nLocal3 = *pArg2 + pArg1->n30; pArg1->n28 != 0; --pArg1->n28, ++nLocal3, pArg1->n30 = (long long)sub_0000000140941530((void*)*pArg2, (void*)nLocal3))
    {
        unsigned char nLocal4 = 0;
        unsigned char nLocal5;
        bool bLocal6 = sub_0000000140FE3A30((unsigned char*)sub_0000000140FE5D90(&nLocal5, &nLocal4));
        nLocal3 = (long long)sub_0000000140FE3280((void*)nLocal3, (void*)*pArg3, &bLocal6);
        if (nLocal3 != *pArg3)
            continue;
        pArg1->n30 = (long long)sub_0000000140941530((void*)*pArg2, (void*)nLocal3);
        break;
    }
}
