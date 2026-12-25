// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373C3A0;
struct Object_14373C3A0_1;
struct Object_14373C810;
struct Object_14373C810_1;
struct Object_14373C810
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x1A0];
    unsigned char n1B0;                 // 0x1B0
    char _unk0x1B1[0x7];
    void* p1B8;                         // 0x1B8
    char _unk0x1C0[0x10];
    int n1D0;                           // 0x1D0
    char _unk0x1D4[0x14];
    int n1E8;                           // 0x1E8
    char _unk0x1EC[0x4];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x7];
    void* p1F8;                         // 0x1F8
    void* p200;                         // 0x200
    unsigned char n208;                 // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                 // 0x220
    char _unk0x221[0xF];
    unsigned char n230;                 // 0x230
};
struct Object_14373C810_1
{
    char _unk0x00[0x6];
    unsigned short n06;                 // 0x06
};

unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
int sub_000000014372FCC0(unsigned char);   // 0x000000014372FCC0
void sub_000000014372FF30(void*);   // 0x000000014372FF30
void sub_000000014373C3A0(Object_14373C3A0_1*, Object_14373C3A0*);   // 0x000000014373C3A0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014373C810
void sub_000000014373C810(Object_14373C810* pArg1)
{
    sub_000000014372F980(&pArg1->n1B0);
    if (pArg1->n0C != pArg1->n1E8)
    {
        pArg1->n1E8 = pArg1->n0C;
        if (pArg1->n0C == 3)
        {
            sub_000000014372FF30(&pArg1->n1F0);
        }
    }
    void* pLocal1 = pArg1->p1F8;
    void* pLocal2 = (char*)pArg1->p1B8 + pArg1->n1D0;
    unsigned int nLocal3 = pArg1->n1D0 ? (unsigned int)(int)(long long)((char*)(void*)((char*)pArg1->p200 - (char*)pArg1->p1F8) + pArg1->n1D0) % (unsigned int)pArg1->n1D0 : 0;
    if (!nLocal3 && pArg1->n208)
    {
        nLocal3 = pArg1->n1D0;
    }
    if (nLocal3 > 0)
    {
        sub_000000014372F9B0(&pArg1->n1B0);
        while (nLocal3 > 0)
        {
            void* pLocal4 = &pArg1->n230;
            unsigned int nLocal5 = 16;
            if (nLocal3 < nLocal5)
            {
                break;
            }
            unsigned int nLocal6 = (unsigned int)(long long)((char*)pLocal2 - (char*)pLocal1);
            if (nLocal6 >= nLocal5)
            {
                memcpy(pLocal4, pLocal1, (unsigned long long)nLocal5);
            }
            else
            {
                memcpy(pLocal4, pLocal1, (unsigned long long)nLocal6);
                memcpy(&((char*)pLocal4)[nLocal6], pArg1->p1B8, (unsigned long long)(nLocal5 - nLocal6));
            }
            nLocal3 -= nLocal5;
            pLocal4 = &((char*)pLocal4)[nLocal5];
            pLocal1 = (char*)pArg1->p1B8 + ((unsigned int)(int)(long long)((char*)(void*)((char*)pLocal1 - (char*)pArg1->p1B8) + nLocal5) % (unsigned int)pArg1->n1D0);
            Object_14373C810_1* pLocal7 = (Object_14373C810_1*)(&pArg1->n230);
            unsigned short nLocal8 = sub_000000014372DF50(&pLocal7->n06);
            sub_000000014372FCC0(nLocal8 > 0 ? true : false);
            sub_000000014372FCC0((unsigned int)nLocal8 > nLocal5 ? true : false);
            sub_000000014372FCC0(!(pLocal7->n06 % 8) ? true : false);
            nLocal8 -= *(unsigned short*)((char*)&nLocal5 + 0);
            if (nLocal3 < (unsigned int)nLocal8)
            {
                break;
            }
            nLocal6 = (unsigned int)(long long)((char*)pLocal2 - (char*)pLocal1);
            if (nLocal6 >= (unsigned int)nLocal8)
            {
                memcpy(pLocal4, pLocal1, (unsigned long long)(unsigned int)nLocal8);
            }
            else
            {
                memcpy(pLocal4, pLocal1, (unsigned long long)nLocal6);
                memcpy(&((char*)pLocal4)[nLocal6], pArg1->p1B8, (unsigned long long)(nLocal8 - nLocal6));
            }
            nLocal3 -= nLocal8;
            pLocal4 = &((char*)pLocal4)[(unsigned int)nLocal8];
            pLocal1 = (char*)pArg1->p1B8 + ((unsigned int)(int)(long long)((char*)(void*)((char*)pLocal1 - (char*)pArg1->p1B8) + ((unsigned int)nLocal8)) % (unsigned int)pArg1->n1D0);
            sub_000000014372F980(&pArg1->n1B0);
            pArg1->p1F8 = pLocal1;
            pArg1->n208 = 0;
            if (pArg1->n218)
            {
                pArg1->n218 = 0;
                sub_000000014372FF30(&pArg1->n220);
            }
            sub_000000014372F9B0(&pArg1->n1B0);
            sub_000000014373C3A0((Object_14373C3A0_1*)pArg1, (Object_14373C3A0*)pLocal7);
        }
        sub_000000014372F980(&pArg1->n1B0);
    }
    sub_000000014372F9B0(&pArg1->n1B0);
}
