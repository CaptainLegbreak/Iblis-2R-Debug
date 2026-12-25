// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140A55350;
struct Object_140A55350
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
};

void* sub_0000000140A44A90(UNIT*);   // 0x0000000140A44A90
bool sub_0000000140A4BE20(void*);   // 0x0000000140A4BE20
void sub_0000000140A55100(void*, unsigned int, void*, void*, int);   // 0x0000000140A55100
void* sub_0000000140A5F9B0(void*, void*, void*);   // 0x0000000140A5F9B0
void* sub_0000000140A5FAB0(void*, void*);   // 0x0000000140A5FAB0

// 0x0000000140A55350
void sub_0000000140A55350(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140A44A90((UNIT*)pArg1);
    void* pLocal2 = sub_0000000140A5FAB0(pLocal1, (void*)8);
    int nLocal3 = -1;
    void* pLocal4 = sub_0000000140A5F9B0(pLocal1, pLocal2, &nLocal3);
    int nLocal5 = pLocal4 != pLocal2 ? (int)((long long)((char*)pLocal4 - (char*)pLocal1) >> 3) : 0;
    if (!sub_0000000140A4BE20(pArg1))
    {
        sub_0000000140A55100(pArg2, nLocal5, (void*)4, (void*)"D2Common/ITEMS/Items.cpp(7898u)", 0);
    }
    unsigned long long nLocal6 = 0;
    for (; nLocal6 < (unsigned long long)(long long)nLocal5; ++nLocal6)
    {
        unsigned int nLocal7 = ((Object_140A55350*)pLocal1)[nLocal6].n00;
        unsigned int nLocal8 = (unsigned int)((unsigned long long)((long long*)pLocal1)[nLocal6] >> 32);
        sub_0000000140A55100(pArg2, nLocal7, (void*)32, (void*)"D2Common/ITEMS/Items.cpp(7906u)", 0);
        sub_0000000140A55100(pArg2, nLocal8, (void*)32, (void*)"D2Common/ITEMS/Items.cpp(7907u)", 0);
    }
}
