// 0x0000000145199780  Source/BlizzardLibs/lib/NetworkClient/src/HttpMongoose.cpp

struct Inner_145199780
{
    char _unk0x00[0x28];
    unsigned long long n28;
};
struct Object_145199780
{
    Inner_145199780* p00;
};
char* sub_0000000145195340(void* pArg1);   // 0x0000000145195340
void sub_0000000142FF6C60(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000142FF6C60
unsigned long long sub_000000014033EFC0(void* pArg1);   // 0x000000014033EFC0
void* sub_000000014511DD50(void* pArg1);   // 0x000000014511DD50

// 0x0000000145199780
bool sub_0000000145199780(Object_145199780* pArg1, char* pArg2, unsigned long long nArg3)
{
    void* pLocal1 = (char*)sub_0000000145195340((char*)pArg1 + 0x68) + 0x28;
    sub_0000000142FF6C60(pLocal1, pArg2, pArg2 + nArg3);
    unsigned long long nLocal2 = sub_000000014033EFC0((char*)sub_0000000145195340((char*)pArg1 + 0x68) + 0x28);
    return *(unsigned long long*)sub_000000014511DD50(&pArg1->p00->n28) > nLocal2;
}
