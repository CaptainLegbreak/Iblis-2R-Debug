// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Allocator_1436E8960;
struct Object_14196A0A0;
struct Object_14196A0A0_1;
struct Object_14196A0A0_2;
struct Object_14196A0A0_3;
struct Object_14196A0A0_4;
struct Object_14196A0A0_5;
struct Object_14196A0A0_6;
struct Object_14196A0A0
{
    long long _unk0x00[34];
};
struct Object_14196A0A0_1
{
    unsigned int n00;                   // 0x00
};
struct Object_14196A0A0_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14196A0A0_3
{
    void* _unk0x00[4];
};
struct Object_14196A0A0_4
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14196A0A0_6
{
    char _unk0x00[4];
};
#pragma pack(push, 1)
struct Object_14196A0A0_5
{
    unsigned short n00;                 // 0x00
    int n02;                            // 0x02
    int n06;                            // 0x06
    int n0A;                            // 0x0A
    unsigned char n0E;                  // 0x0E
    Object_14196A0A0_6 a0F[1];
};
#pragma pack(pop)
struct Interface_14196A0A0
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};

void OpenArchiveFile(void*, void*, void*);   // 0x00000001403B4C10
void sub_0000000141962A70(unsigned char*, void*);   // 0x0000000141962A70
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void* sub_00000001437138D0(void*, void*);   // 0x00000001437138D0
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
unsigned long sub_0000000143790790(char const*);   // 0x0000000143790790
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);
extern "C" int fclose(void*);
void* fread(void*, void*, void*, void*);   // 0x0000000143AE8760
int fseek(void*, int, int);   // 0x0000000143AE93C0
int ftell(void*);   // 0x0000000143AEA650

// 0x000000014196A0A0
int sub_000000014196A0A0(Object_14196A0A0_4* pArg1, Object_14196A0A0_1* pArg2)
{
    Object_14196A0A0 tLocal1;
    sub_0000000141962A70((unsigned char*)(&tLocal1), (void*)260);
    OpenArchiveFile(&tLocal1, &tLocal1, (void*)"Crashdump");
    if (!sub_00000001437906D0(&tLocal1))
    {
        return 0;
    }
    unsigned int nLocal2 = pArg2->n00;
    void* pLocal3 = sub_00000001437138D0(&tLocal1, (void*)"rb");
    if (!pLocal3)
    {
        return 0;
    }
    else
    {
        if (fseek(pLocal3, 0, 2))
        {
            fclose(pLocal3);
            return 0;
        }
    }
    unsigned int nLocal4 = ftell(pLocal3);
    fseek(pLocal3, 0, 0);
    void* pLocal5 = bc::AllocatorInstance();
    void* pLocal6 = ((Interface_14196A0A0*)pLocal5)->vf1((unsigned long long)nLocal4, 16);
    fread(pLocal6, (void*)1, (void*)(unsigned long long)nLocal4, pLocal3);
    fclose(pLocal3);
    int nLocal7 = sub_0000000143790790((char const*)(&tLocal1));
    pArg2->n00 = 1;
    int nLocal8 = 0;
    Object_14196A0A0_2* pLocal9 = (Object_14196A0A0_2*)pLocal6;
    void* pLocal10 = &((char*)pLocal9)[nLocal4];
    while (pLocal9 < pLocal10)
    {
        int nLocal11 = pLocal9->n00;
        pLocal9 = (Object_14196A0A0_2*)(&pLocal9->n04);
        int nLocal12 = pLocal9->n00;
        pLocal9 = (Object_14196A0A0_2*)(&pLocal9->n04);
        int nLocal13 = pLocal9->n00;
        pLocal9 = (Object_14196A0A0_2*)(&pLocal9->n04);
        unsigned int nLocal14 = pLocal9->n00;
        pLocal9 = (Object_14196A0A0_2*)(&pLocal9->n04);
        Object_14196A0A0_3 tLocal15;
        memcpy(&tLocal15, pLocal9, (unsigned long long)nLocal14 << 2);
        pLocal9 = (Object_14196A0A0_2*)((int*)pLocal9 + nLocal14);
        unsigned long long nLocal16 = (unsigned long long)(&pArg1->n01);
        void* pLocal17 = &((char*)pArg1)[nLocal2];
        int nLocal18 = 0;
        for (; nLocal18 < nLocal8; ++nLocal18)
        {
            if (((Object_14196A0A0_5*)nLocal16)->n02 == nLocal11 && ((Object_14196A0A0_5*)nLocal16)->n06 == nLocal12 && ((Object_14196A0A0_5*)nLocal16)->n0A == nLocal13 && ((Object_14196A0A0_5*)nLocal16)->n0E == *(unsigned char*)((char*)&nLocal14 + 0) && !memcmp((const void*)(nLocal16 + 15), &tLocal15, (unsigned long long)nLocal14 << 2))
            {
                ((Object_14196A0A0_5*)nLocal16)->n00 = (unsigned short)(((Object_14196A0A0_5*)nLocal16)->n00 + 1);
                break;
            }
            nLocal16 = (unsigned long long)(&((Object_14196A0A0_5*)nLocal16)->a0F[nLocal14]);
        }
        if (nLocal18 == nLocal8)
        {
            if ((void*)(nLocal16 + 47) >= pLocal17)
            {
                break;
            }
            ((Object_14196A0A0_5*)nLocal16)->n00 = 1;
            ((Object_14196A0A0_5*)nLocal16)->n02 = nLocal11;
            ((Object_14196A0A0_5*)nLocal16)->n06 = nLocal12;
            ((Object_14196A0A0_5*)nLocal16)->n0A = nLocal13;
            ((Object_14196A0A0_5*)nLocal16)->n0E = *(unsigned char*)((char*)&nLocal14 + 0);
            memcpy((void*)(nLocal16 + 15), &tLocal15, (unsigned long long)nLocal14 << 2);
            ++nLocal8;
            pArg2->n00 = (unsigned int)(long long)((unsigned long long)nLocal14 * 4 + 15 + (unsigned long long)pArg2->n00);
        }
    }
    pArg1->n00 = *(unsigned char*)((char*)&nLocal8 + 0);
    return 1;
}
