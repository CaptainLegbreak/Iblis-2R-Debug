// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FE9FD0;
struct Object_140FEA180;
struct Object_140FE0E60;
struct Object_140FE0E60_1;
struct Object_140FE0E60
{
    void* _unk0x00[2];
};
struct Object_140FE0E60_1
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140FE3A60(void*);   // 0x0000000140FE3A60
void* sub_0000000140FE5DD0(void*, void*);   // 0x0000000140FE5DD0
bool sub_0000000140FE9A10(void*, void*);   // 0x0000000140FE9A10
void* sub_0000000140FE9FD0(Object_140FE9FD0*);   // 0x0000000140FE9FD0
void* sub_0000000140FEA180(Object_140FEA180*);   // 0x0000000140FEA180
void* sub_0000000140FEA800(void*, void**, long long);   // 0x0000000140FEA800

// 0x0000000140FE0E60
int sub_0000000140FE0E60(void* pArg1, void* pArg2)
{
    int nLocal2 = 0;
    int nLocal3;
    void* pLocal1 = (void*)(long long)sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal3, &nLocal2));
    int nLocal4 = 0;
    int nLocal6;
    void* pLocal5 = (void*)(long long)sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal6, &nLocal4));
    Object_140FE0E60 tLocal7;
    sub_0000000140FEA800(&tLocal7, (void**)pArg2, 2);
    void* pLocal9;
    int nLocal8;
    for (; sub_0000000140FE9A10(pArg2, &tLocal7); nLocal8 = 8, pLocal5 = &((char*)pLocal5)[sub_0000000140FE3A60(sub_0000000140FE5DD0(&pLocal9, &nLocal8))], sub_0000000140FEA180((Object_140FEA180*)pArg2))
    {
        pLocal1 = (void*)((long long)pLocal1 | (unsigned long long)(unsigned int)((Object_140FE0E60_1*)sub_0000000140FE9FD0((Object_140FE9FD0*)pArg2))->n00 << (long long)pLocal5);
    }
    return *(unsigned short*)((char*)&pLocal1 + 0);
}
