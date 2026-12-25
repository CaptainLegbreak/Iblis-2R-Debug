// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall inet_addr(void*);
extern "C" __declspec(dllimport) void* __stdcall gethostbyname(void*);
struct Object_142A2B940;
struct Object_142A2B940_1;
struct Object_142A2B940_2;
struct Object_142A2B940_3;
struct Object_142A2B940_4;
struct Object_142A2B940_5;
struct Object_142A2B940
{
    int n00;                            // 0x00
};
struct Object_142A2B940_1
{
    unsigned short n00;                 // 0x00
};
struct Object_142A2B940_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_142A2B940_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_142A2B940_4
{
    char _unk0x00[0x10];
    short n10;                          // 0x10
    char _unk0x12[0x6];
    void* p18;                          // 0x18
};
struct Object_142A2B940_5
{
    int n00;                            // 0x00
};

void* sub_00000001403810B0(void*, void*, void*);   // 0x00000001403810B0
void* sub_0000000143776500(unsigned long long, char);   // 0x0000000143776500
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
unsigned short sub_00000001437B70C0(void*, void*, int, void*);   // 0x00000001437B70C0
extern "C" unsigned long long strlen(const char*);

// 0x0000000142A2B940
bool sub_0000000142A2B940(void* pArg1, Object_142A2B940* pArg2, Object_142A2B940_1* pArg3)
{
    if (!pArg1)
    {
        return false;
    }
    if (!pArg2 || !pArg3)
    {
        return false;
    }
    pArg2->n00 = 0;
    pArg3->n00 = 0;
    Object_142A2B940_3* pLocal1 = (Object_142A2B940_3*)sub_0000000143776500((unsigned long long)pArg1, 58);
    unsigned char aLocal3[256];
    if (pLocal1)
    {
        unsigned long long nLocal2 = (unsigned long long)((char*)pLocal1 - (char*)pArg1);
        if (nLocal2 > 255)
        {
            return false;
        }
        bcStrCopy(aLocal3, nLocal2 + 1, pArg1);
        aLocal3[nLocal2] = 0;
        pArg2->n00 = inet_addr(aLocal3);
        pArg3->n00 = sub_00000001437B70C0(&pLocal1->n01, 0, 0, 0);
    }
    else
    {
        pArg2->n00 = inet_addr(pArg1);
        pArg3->n00 = 0;
        sub_00000001403810B0(aLocal3, pArg1, (void*)strlen((const char*)pArg1));
    }
    if (pArg2->n00 != -1 && pArg2->n00)
    {
        return true;
    }
    Object_142A2B940_4* pLocal4 = (Object_142A2B940_4*)gethostbyname(aLocal3);
    if (!pLocal4 || pLocal4->n10 != 2)
    {
        return false;
    }
    int nLocal5 = 0;
    while (((long long*)pLocal4->p18)[nLocal5])
    {
        int nLocal6 = ((Object_142A2B940_5*)((long long*)pLocal4->p18)[nLocal5])->n00;
        ++nLocal5;
        int nLocal7 = nLocal6;
        if (nLocal7 == 0x7F000001)
        {
            continue;
        }
    }
    if (!((long long*)pLocal4->p18)[nLocal5])
    {
        nLocal5 = 0;
    }
    pArg2->n00 = ((unsigned char*)((void*)((long long*)pLocal4->p18)[nLocal5]))[3] << 24 | ((unsigned char*)((void*)((long long*)pLocal4->p18)[nLocal5]))[2] << 16 | ((unsigned char*)((void*)((long long*)pLocal4->p18)[nLocal5]))[1] << 8 | ((unsigned char*)((void*)((long long*)pLocal4->p18)[nLocal5]))[0];
    return true;
}
