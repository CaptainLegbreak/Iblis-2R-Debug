// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F66C50;
struct Object_143F66C50_1;
struct Object_143F66C50_2;
struct Object_143F66C50_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};
struct Object_143F66C50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};
struct Object_143F66C50
{
    char _unk0x00[0xCA0];
    unsigned char nCA0;                     // 0xCA0
};

void* GetRect(void*, void*);   // 0x00000001415B0990
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
void* sub_0000000143F68E40(void*, void*);   // 0x0000000143F68E40
void* sub_0000000143F6A7B0(void*);   // 0x0000000143F6A7B0

// 0x0000000143F66C50
void* sub_0000000143F66C50(Object_143F66C50* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->nCA0;
    void* pLocal2 = *(void**)sub_0000000143F68E40(pLocal1, (void*)(long long)nArg2);
    Object_143F66C50_1 tLocal3;
    GetRect(pLocal2, &tLocal3);
    int nLocal4 = 0x7FFFFFFF;
    int nLocal5 = 0;
    void* pLocal6 = nullptr;
    int nLocal7 = nArg3 ? 1 : -1;
    for (int nLocal8 = nArg2 + nLocal7; nLocal8 >= 0 && (unsigned long long)(long long)nLocal8 < (unsigned long long)sub_0000000143F6A7B0(&pArg1->nCA0); nLocal8 += nLocal7)
    {
        void* pLocal9 = &pArg1->nCA0;
        void* pLocal10 = *(void**)sub_0000000143F68E40(pLocal9, (void*)(long long)nLocal8);
        Object_143F66C50_2 tLocal11;
        GetRect(pLocal10, &tLocal11);
        if (tLocal11.n04 == tLocal3.n04)
            continue;
        if (nLocal5 == 0)
            nLocal5 = tLocal11.n04;
        else if (nLocal5 != tLocal11.n04)
            break;
        int nLocal12 = sub_0000000143AAECE0(tLocal3.n00 - tLocal11.n00);
        if (!pLocal6 || nLocal12 < nLocal4)
        {
            void* pLocal13 = &pArg1->nCA0;
            pLocal6 = *(void**)sub_0000000143F68E40(pLocal13, (void*)(long long)nLocal8);
            nLocal4 = nLocal12;
        }
    }
    return pLocal6;
}
