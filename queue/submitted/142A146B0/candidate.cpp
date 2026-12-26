// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A14390;
struct Object_142A14390_2;
struct Object_142A14FD0;
struct Object_142A15690;
union Object_142A146B0;
struct Object_142A146B0_1;
struct Object_142A146B0_2;
union Object_142A146B0
{
    struct
    {
        void* p00;                          // 0x00
    };
    char _bytes[8];
};
struct Object_142A146B0_1
{
    void* p00;                          // 0x00
};
struct Object_142A146B0_2
{
    void* p00;                          // 0x00
};

void sub_0000000142A14390(Object_142A14390_2*, Object_142A14390*);   // 0x0000000142A14390
void sub_0000000142A14B70(void*);   // 0x0000000142A14B70
void* sub_0000000142A14BD0(void*);   // 0x0000000142A14BD0
void* sub_0000000142A14FD0(Object_142A14FD0*);   // 0x0000000142A14FD0
bool sub_0000000142A15690(Object_142A15690*, void*, void*);   // 0x0000000142A15690

// 0x0000000142A146B0
bool sub_0000000142A146B0(Object_142A146B0_1* pArg1)
{
    unsigned char nLocal1 = 1;
    unsigned char nLocal2 = 0;
    while (nLocal1 && !nLocal2)
    {
        Object_142A146B0 tLocal3;
        sub_0000000142A14FD0((Object_142A14FD0*)(&tLocal3));
        Object_142A146B0_2* pLocal4 = 0;
        nLocal1 = (unsigned char)sub_0000000142A15690((Object_142A15690*)pArg1->p00, &tLocal3, (void*)8);
        if (nLocal1 && (unsigned long long)(unsigned int)(*(int*)((char*)&tLocal3 + 0)) > 8)
        {
            pLocal4 = (Object_142A146B0_2*)sub_0000000142A14BD0((void*)(unsigned long long)(unsigned int)(*(int*)((char*)&tLocal3 + 0)));
            pLocal4->p00 = tLocal3.p00;
            nLocal1 = (unsigned char)sub_0000000142A15690((Object_142A15690*)pArg1->p00, &((char*)pLocal4)[8], (void*)((unsigned long long)(unsigned int)(*(int*)((char*)&tLocal3 + 0)) - 8));
        }
        if (nLocal1)
        {
            switch (*(unsigned char*)((char*)&tLocal3 + 4))
            {
            case 1:
            {
                nLocal2 = 1;
                break;
            }
            case 2:
            {
                nLocal1 = 0;
                break;
            }
            case 5:
                sub_0000000142A14390((Object_142A14390_2*)pArg1, (Object_142A14390*)(&pLocal4));
            }
        }
        sub_0000000142A14B70(&pLocal4);
    }
    return *(bool*)&nLocal1;
}
