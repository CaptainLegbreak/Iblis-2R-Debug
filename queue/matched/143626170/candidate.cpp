// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143626170;
struct Object_143626170
{
    char _unk0x00[0x1E];
    unsigned char n1E;                  // 0x1E
};

int sub_0000000143626110(void*);   // 0x0000000143626110
struct Class_143626170_143626140
{
    int sub_0000000143626140();   // 0x0000000143626140
};

// 0x0000000143626170
void sub_0000000143626170(void* pArg1, Object_143626170* pArg2)
{
    unsigned int nLocal1 = ((Class_143626170_143626140*)(pArg1))->sub_0000000143626140();
    unsigned int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2, nLocal1 = nLocal1 >> 8)
    {
        ((unsigned char*)pArg1)[nLocal2 + 22] = (unsigned char)(nLocal1 & 255);
    }
    unsigned int nLocal3 = sub_0000000143626110(&pArg2->n1E);
    unsigned char aLocal10[] = { *(unsigned char*)((char*)&nLocal3 + 0), (unsigned char)(nLocal3 >> 8), (unsigned char)(nLocal3 >> 16), (unsigned char)(nLocal3 >> 24) };
    unsigned char aLocal6[] = { 0, 0, 0, 0 };
    unsigned int nLocal4 = 0;
    for (; nLocal4 < 26; ++nLocal4)
    {
        unsigned int nLocal5 = (unsigned int)((long long)((void*)((nLocal4) + (long long)pArg2)) & 3);
        aLocal6[nLocal5] ^= ((unsigned char*)pArg1)[nLocal4];
    }
    for (; nLocal4 < 30; ++nLocal4)
    {
        unsigned int nLocal7 = (unsigned int)((long long)((void*)((nLocal4) + (long long)pArg2)) & 3);
        unsigned char nLocal8 = aLocal6[nLocal7];
        unsigned char nLocal9 = aLocal10[nLocal7];
        ((unsigned char*)pArg1)[nLocal4] = (unsigned char)(nLocal8 ^ nLocal9);
    }
}
