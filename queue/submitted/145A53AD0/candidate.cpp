// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A53AD0;
struct Object_145A53AD0_1;
struct Object_145A53AD0_1
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[2];
};
struct Object_145A53AD0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

bool sub_0000000145A51900(void*, void*);   // 0x0000000145A51900
void sub_0000000145A587D0(void*, void*);   // 0x0000000145A587D0
void* sub_0000000145A58840(void*);   // 0x0000000145A58840

// 0x0000000145A53AD0
unsigned char sub_0000000145A53AD0(Object_145A53AD0* pArg1, int nArg2)
{
    int nLocal1 = (int)sub_0000000145A58840(&pArg1->n28);
    while (true)
    {
        Object_145A53AD0_1 tLocal2;
        if (!sub_0000000145A51900(pArg1, &tLocal2))
        {
            void* pLocal3 = &pArg1->n28;
            sub_0000000145A587D0(pLocal3, (void*)(long long)nLocal1);
        }
        if (tLocal2.n00 == nArg2 || tLocal2.n00 == 0)
            break;
    }
    void* pLocal4 = &pArg1->n28;
    sub_0000000145A587D0(pLocal4, (void*)(long long)nLocal1);
    return 0;
}
