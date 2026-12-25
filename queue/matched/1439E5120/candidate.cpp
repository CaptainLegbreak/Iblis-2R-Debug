// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E5120;
struct Object_1439E5120_1;
struct Object_1439E5120
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};
struct Object_1439E5120_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_00000001439DAA80(void*);   // 0x00000001439DAA80
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001439E5120
void* sub_00000001439E5120(int nArg1, void* pArg2, void* pArg3, void* pArg4, unsigned long long nArg5)
{
    Object_1439E5120_1* pLocal1 = (Object_1439E5120_1*)strlen((const char*)pArg3);
    long long nLocal2 = (long long)strlen((const char*)pArg2);
    unsigned int nLocal3 = (unsigned int)(long long)((char*)((char*)pLocal1 + 13 + nLocal2) + nArg5 + 1);
    Object_1439E5120* pLocal4 = (Object_1439E5120*)sub_00000001439DAA80((void*)(unsigned long long)nLocal3);
    memcpy(pLocal4, &nLocal3, 4);
    memset(&pLocal4->n04, 0, 4);
    memcpy(&pLocal4->n08, &nArg1, 4);
    memcpy(&pLocal4->n0C, pArg3, (unsigned long long)(&pLocal1->n01));
    memcpy((char*)pLocal4 + 13 + (long long)pLocal1, pArg2, nLocal2 + 1);
    memcpy((char*)((char*)pLocal4 + 12 + (long long)pLocal1) + nLocal2 + 2, pArg4, nArg5);
    return pLocal4;
}
