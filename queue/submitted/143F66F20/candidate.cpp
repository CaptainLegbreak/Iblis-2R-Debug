// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F66F20;
struct Object_143F66F20_1;
struct Object_143F66F20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[2];
};
struct Object_143F66F20
{
    char _unk0x00[0xCA0];
    unsigned char nCA0;                     // 0xCA0
};

int sub_000000014069E540(void*);   // 0x000000014069E540
void* GetRect(void*, void*);   // 0x00000001415B0990
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
void* sub_0000000143F68E40(void*, void*);   // 0x0000000143F68E40
void* sub_0000000143F6A7B0(void*);   // 0x0000000143F6A7B0

// 0x0000000143F66F20
void* sub_0000000143F66F20(Object_143F66F20* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = 0x7FFFFFFF;
    void* pLocal2 = nullptr;
    int nLocal3 = nArg4 ? 1 : -1;
    for (int nLocal4 = nArg3; nLocal4 >= 0 && (unsigned long long)(long long)nLocal4 < (unsigned long long)sub_0000000143F6A7B0(&pArg1->nCA0); nLocal4 += nLocal3)
    {
        void* pLocal5 = &pArg1->nCA0;
        void* pLocal6 = *(void**)sub_0000000143F68E40(pLocal5, (void*)(long long)nLocal4);
        Object_143F66F20_1 tLocal7;
        GetRect(pLocal6, &tLocal7);
        void* pLocal8 = &pArg1->nCA0;
        if (tLocal7.n04 != sub_000000014069E540(*(void**)sub_0000000143F68E40(pLocal8, (void*)(long long)nArg3)))
            break;
        int nLocal9 = sub_0000000143AAECE0(nArg2 - tLocal7.n00);
        if (!pLocal2 || nLocal9 < nLocal1)
        {
            void* pLocal10 = &pArg1->nCA0;
            pLocal2 = *(void**)sub_0000000143F68E40(pLocal10, (void*)(long long)nLocal4);
            nLocal1 = nLocal9;
        }
    }
    return pLocal2;
}
