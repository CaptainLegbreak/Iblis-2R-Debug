// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FE0C20;
struct Object_140FE0C20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};

int sub_0000000140FE3A60(void*);   // 0x0000000140FE3A60
void* sub_0000000140FE5DD0(void*, void*);   // 0x0000000140FE5DD0

// 0x0000000140FE0C20
int sub_0000000140FE0C20(void* pArg1, unsigned long long nArg2)
{
    int nLocal2 = 0;
    int nLocal3;
    void* pLocal1 = (void*)(long long)sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal3, &nLocal2));
    int nLocal4 = 0;
    int nLocal6;
    void* pLocal5 = (void*)(long long)sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal6, &nLocal4));
    void* pLocal7 = (void*)(nArg2 + 2);
    int nLocal8;
    int nLocal9;
    for (; (void*)nArg2 != pLocal7; nLocal8 = 8, pLocal5 = &((char*)pLocal5)[sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal9, &nLocal8))], ++nArg2)
    {
        pLocal1 = (void*)((long long)pLocal1 | (unsigned long long)(unsigned int)((Object_140FE0C20*)nArg2)->n00 << (long long)(long long)pLocal5);
    }
    return *(unsigned short*)((char*)&pLocal1 + 0);
}
