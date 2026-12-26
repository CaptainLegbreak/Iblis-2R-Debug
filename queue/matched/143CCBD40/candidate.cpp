

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CCBD40;
struct Object_143CCBD40_1;
struct Object_143CCBD40_2;
struct Object_143CCBD40
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                  // 0x0C
};
struct Object_143CCBD40_1
{
    int n00;                            // 0x00
};
struct Object_143CCBD40_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x4F];
    unsigned char n80;                  // 0x80
};

extern char g_00000001485CCD22[];   // 0x00000001485CCD22
extern char g_0000000149C78B70[];   // 0x0000000149C78B70
int sub_0000000143CCBCA0(unsigned int, int);   // 0x0000000143CCBCA0
void* sub_0000000143CCED30(void*, void*);   // 0x0000000143CCED30
void* sub_0000000143CCEEF0(void*, void*);   // 0x0000000143CCEEF0
void* sub_0000000143CD6CF0(void*, void*);   // 0x0000000143CD6CF0
bool sub_0000000143CDCF00(void*);   // 0x0000000143CDCF00
void* sub_0000000143CDE580(void*);   // 0x0000000143CDE580

extern void* g_00000001485CD340[];   // 0x00000001485CD340

// 0x0000000143CCBD40
void sub_0000000143CCBD40(Object_143CCBD40* pArg1, unsigned long long nArg2, Object_143CCBD40_2* pArg3)
{
    void* pLocal1;
    if (nArg2 < (unsigned long long)(pLocal1 = (void*)((unsigned long long)(unsigned int)sub_0000000143CCBCA0(0, pArg1->n00) % 12 + 100)))
    {
        int nLocal2 = pArg1->n00 ^ ~pArg1->n08 ^ pArg1->n09 << 31 ^ (sub_0000000143CDCF00(&pArg1->n0C) ? ((Object_143CCBD40_1*)sub_0000000143CDE580(&pArg1->n0C))->n00 : 0);
        pArg3->p08 = 0;
        sub_0000000143CD6CF0(&pArg3->n30, (void*)"test#112");
        sub_0000000143CCED30(&pArg3->n80, (void**)g_0000000149C78B70 + ((unsigned long long)(unsigned int)sub_0000000143CCBCA0(*(int*)&nArg2, nLocal2) % 20));
        pArg3->n18 = sub_0000000143CDCF00(&pArg1->n0C) ? ((Object_143CCBD40_1*)sub_0000000143CDE580(&pArg1->n0C))->n00 : (unsigned int)sub_0000000143CCBCA0(*(int*)&nArg2, nLocal2) % 8;
        pArg3->p20 = (void*)(unsigned long long)(30000000.0 * (double)(unsigned long long)((char*)pLocal1 - nArg2) / (double)(unsigned long long)pLocal1);
        pArg3->n1C = *(int*)((char*)&pLocal1 + 0) - *(int*)&nArg2;
        pArg3->p10 = g_00000001485CD340[(unsigned long long)(unsigned int)sub_0000000143CCBCA0((int)(long long)((char*)nArg2 + 36), nLocal2) % 1];
        if (pArg3->n1C > 99)
        {
            pArg3->n1C = 99;
        }
        if (pArg3->n1C < 1)
        {
            pArg3->n1C = 1;
        }
        pArg3->n00 = 3;
        return;
    }
    sub_0000000143CCEEF0(&pArg3->n80, g_00000001485CCD22);
    pArg3->n18 = 0;
    pArg3->p20 = 0;
    pArg3->n1C = 0;
    pArg3->n00 = 0;
}
