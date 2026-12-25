// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144AF6B30;
struct Object_144AF6B30_1;
struct Object_144AF6B30_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144AF6B30
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140363840(void*);   // 0x0000000140363840
void sub_0000000140398240(void*, unsigned char);   // 0x0000000140398240
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_0000000140691970(void*, void*);   // 0x0000000140691970
void sub_0000000140DAA4F0(void*, void*);   // 0x0000000140DAA4F0
void* sub_0000000140DD81A0(void*);   // 0x0000000140DD81A0
void* sub_0000000140DD8480(void*);   // 0x0000000140DD8480
void* sub_0000000144AF78A0(char);   // 0x0000000144AF78A0
bool sub_0000000144AF9FC0(void*, void*);   // 0x0000000144AF9FC0
void* sub_0000000144AFA640(void*);   // 0x0000000144AFA640
void* sub_0000000144AFC8B0(void*, void*);   // 0x0000000144AFC8B0
void* sub_0000000144AFCF10(void*, void*, void*);   // 0x0000000144AFCF10

// 0x0000000144AF6B30
bool sub_0000000144AF6B30(Object_144AF6B30* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    unsigned long long nLocal2 = 0;
    while (nLocal2 < (unsigned long long)sub_0000000140363840(pArg2))
    {
        long long nLocal3 = (long long)sub_0000000144AF78A0(*(unsigned char*)sub_0000000140691970(pArg2, (void*)nLocal2));
        Buffer tLocal4;
        sub_000000014039A230(pArg2, &tLocal4, (void*)nLocal2, (void*)nLocal3);
        void* pLocal5 = &pArg1->n20;
        void* pLocal6;
        sub_0000000144AFCF10(pLocal5, &pLocal6, &tLocal4);
        void* pLocal7 = &pArg1->n20;
        void* pLocal8;
        if (sub_0000000144AF9FC0(&pLocal6, sub_0000000144AFC8B0(pLocal7, &pLocal8)))
        {
            sub_0000000140398240(pArg3, 30);
            sub_0000000140DAA4F0(pArg4, &nLocal1);
            void* pLocal9 = &((Object_144AF6B30_1*)sub_0000000144AFA640(&pLocal6))->n28;
            unsigned char* pLocal10 = (unsigned char*)sub_0000000140DD81A0(pLocal9);
            for (unsigned char* pLocal11 = (unsigned char*)sub_0000000140DD8480(pLocal9); pLocal10 != pLocal11; ++pLocal10)
            {
                unsigned char* pLocal12 = pLocal10;
                sub_0000000140398240(pArg3, *pLocal12);
                sub_0000000140DAA4F0(pArg4, &nLocal1);
            }
            sub_0000000140398240(pArg3, 30);
            sub_0000000140DAA4F0(pArg4, &nLocal1);
        }
        else
        {
            sub_00000001403C2910(pArg3, &tLocal4);
            for (long long nLocal13 = 0; (unsigned long long)nLocal13 < (unsigned long long)sub_0000000140363840(&tLocal4); ++nLocal13)
            {
                sub_0000000140DAA4F0(pArg4, &nLocal1);
            }
        }
        nLocal1 += (int)nLocal3;
        nLocal2 += nLocal3;
        FreeBuffer(tLocal4);
    }
    return true;
}
