// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FE0780;
struct Object_140FE0780
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};

int sub_0000000140FE3A60(void*);   // 0x0000000140FE3A60
void* sub_0000000140FE5DD0(void*, void*);   // 0x0000000140FE5DD0

// 0x0000000140FE0780
bool sub_0000000140FE0780(void* pArg1, unsigned long long nArg2)
{
    int nLocal1 = 0;
    int nLocal3;
    void* pLocal2 = (void*)(long long)sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal3, &nLocal1));
    int nLocal4 = 0;
    int nLocal6;
    void* pLocal5 = (void*)(long long)sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal6, &nLocal4));
    unsigned long long nLocal7 = nArg2 + 1;
    int nLocal8;
    int nLocal9;
    for (; nArg2 != nLocal7; nLocal8 = 8, pLocal5 = &((char*)pLocal5)[sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal9, &nLocal8))], ++nArg2)
    {
        pLocal2 = (void*)((long long)pLocal2 | (unsigned long long)(unsigned int)((Object_140FE0780*)nArg2)->n00 << (long long)(long long)pLocal5);
    }
    return *(bool*)&*(unsigned char*)((char*)&pLocal2 + 0);
}
