// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC8010;
struct Object_143CC8010
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

bool sub_0000000143C5D300(void*);   // 0x0000000143C5D300
void* sub_0000000143CD3730(void*, void*);   // 0x0000000143CD3730
void* sub_0000000143CDE150(void*);   // 0x0000000143CDE150

// 0x0000000143CC8010
void sub_0000000143CC8010(Object_143CC8010* pArg1, void** pArg2, void** pArg3)
{
    long long nLocal1 = (long long)sub_0000000143CDE150(&pArg1->n28);
    *pArg2 = (void*)1;
    unsigned int nLocal2 = 1;
    if (sub_0000000143C5D300(&nLocal2))
    {
        nLocal2 = nLocal2 > 0 ? nLocal2 - 1 : 0;
        long long nLocal3 = nLocal1 - (unsigned long long)nLocal2;
        *pArg2 = *(void**)sub_0000000143CD3730(pArg2, &nLocal3);
    }
    *pArg3 = *(void**)sub_0000000143CD3730(pArg2, &nLocal1);
}
