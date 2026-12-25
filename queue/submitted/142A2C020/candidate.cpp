// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall inet_addr(void*);
extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short);
struct Object_142A2C020;
struct Object_142A2C020_1;
struct Object_142A2C020_2;
struct Object_142A2C020_3;
struct Object_142A2C020
{
    unsigned long long n00;             // 0x00
};
struct Object_142A2C020_1
{
    long long _unk0x00[4];
};
struct Object_142A2C020_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_142A2C020_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_00000001404856B0(void**, void**);   // 0x00000001404856B0
void* sub_0000000143776500(unsigned long long, char);   // 0x0000000143776500
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
unsigned short sub_00000001437B70C0(void*, void*, int, void*);   // 0x00000001437B70C0

// 0x0000000142A2C020
bool sub_0000000142A2C020(void* pArg1, unsigned short nArg2, void* pArg3)
{
    Object_142A2C020_2* pLocal1 = (Object_142A2C020_2*)sub_0000000143776500((unsigned long long)pArg1, 58);
    if (pLocal1)
    {
        unsigned long long nLocal2 = (unsigned long long)((char*)(void*)((char*)pLocal1 - (char*)pArg1) + 1);
        void* pLocal3 = (void*)32;
        Object_142A2C020_1 tLocal4;
        bcStrCopy(&tLocal4, ((Object_142A2C020*)sub_00000001404856B0(&pLocal3, (void**)(&nLocal2)))->n00, pArg1);
        pArg1 = &tLocal4;
        nArg2 = sub_00000001437B70C0(&pLocal1->n01, 0, 0, 0);
    }
    int nLocal5 = inet_addr(pArg1);
    if (nLocal5 == -1)
    {
        return false;
    }
    Object_142A2C020_3* pLocal6 = (Object_142A2C020_3*)pArg3;
    pLocal6->n00 = 2;
    pLocal6->n02 = htons(nArg2);
    pLocal6->n04 = nLocal5;
    sub_00000001403361E0(&pLocal6->n08, (void*)8);
    return true;
}
