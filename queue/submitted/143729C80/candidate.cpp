// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143729C80;
struct Object_143729C80_1;
struct Object_143729C80_2;
struct Object_143729C80_1
{
    char _unk0x00[0x5];
    unsigned char an05[1];                  // 0x05
    char _unk0x06[0xC];
};
struct Object_143729C80_2
{
    char _unk0x00[0x36];
    Object_143729C80_1 at36[1];             // 0x36
};
struct Object_143729C80
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140344150(void*, void*, void*);   // 0x0000000140344150
void* sub_000000014372B1D0(void*, void*, void*);   // 0x000000014372B1D0
void* sub_000000014372B2A0(void*, void*, unsigned char);   // 0x000000014372B2A0
void* sub_000000014372B310(void*);   // 0x000000014372B310
void* sub_000000014372B330(void*);   // 0x000000014372B330
void* sub_000000014372B340(void*, void*);   // 0x000000014372B340

// 0x0000000143729C80
void* sub_0000000143729C80(Object_143729C80_2* pArg1, void* pArg2, long long nArg3)
{
    Object_143729C80 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    Object_143729C80_1* pLocal3 = &pArg1->at36[(long long)sub_000000014372B330(pArg1->at36)];
    Object_143729C80_1* pLocal4 = (Object_143729C80_1*)sub_000000014372B2A0(pArg1->at36, pLocal3, nLocal2);
    if (pLocal4 == &pArg1->at36[(long long)sub_000000014372B330(pArg1->at36)])
        return nullptr;
    unsigned char* pLocal5 = pLocal4->an05;
    unsigned char nLocal6 = 10;
    long long nLocal7 = (long long)sub_000000014372B1D0(pLocal4->an05, &pLocal4->an05[(long long)sub_000000014372B310(pLocal4->an05)], &nLocal6);
    long long nLocal8 = nLocal7 - (long long)pLocal5;
    if ((unsigned long long)nArg3 > 0)
    {
        nLocal7 = (long long)sub_000000014372B340((void*)nLocal7, &pLocal5[nArg3 - 1]);
        *(unsigned char*)sub_0000000140344150(pLocal5, (void*)nLocal7, pArg2) = 0;
    }
    return (void*)(nLocal8 + 1);
}
