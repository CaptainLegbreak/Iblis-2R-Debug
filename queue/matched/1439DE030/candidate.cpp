// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439DDB70;
struct Object_1439E53C0;
struct Object_1439DE030;
struct Object_1439DE030_1;
struct Object_1439DE030
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[3];
};
struct Object_1439DE030_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
bool sub_00000001439DDB70(Object_1439DDB70*, long long);   // 0x00000001439DDB70
void sub_00000001439E53C0(Object_1439E53C0*, void*, void*);   // 0x00000001439E53C0

// 0x00000001439DE030
void sub_00000001439DE030(void* pArg1, void* pArg2)
{
    Object_1439DE030_1* pLocal1 = (Object_1439DE030_1*)pArg2;
    Object_1439DE030 tLocal2;
    sub_0000000140338050(&tLocal2, 66);
    sub_00000001403380C0(&tLocal2.n01, pArg2);
    void* pLocal3 = pLocal1->p00;
    pLocal1 = (Object_1439DE030_1*)(&pLocal1->n08);
    void* pLocal4 = pLocal3;
    void* pLocal5 = (void*)((long long)pLocal4 << 3);
    unsigned short nLocal6 = *(unsigned short*)((char*)&pLocal5 + 0);
    sub_00000001439DDB70((Object_1439DDB70*)pArg1, (long long)((char*)(void*)((long long*)((void*)"\t"))[66] + 2 + (unsigned long long)(unsigned int)nLocal6));
    sub_00000001439E53C0((Object_1439E53C0*)pArg1, &tLocal2, (void*)((long long*)((void*)"\t"))[66]);
    sub_00000001439E53C0((Object_1439E53C0*)pArg1, &nLocal6, (void*)2);
    if (true)
    {
        sub_00000001439E53C0((Object_1439E53C0*)pArg1, pLocal1, (void*)((long long)pLocal4 << 3));
        return;
    }
    unsigned long long nLocal7 = 0;
    for (; (void*)nLocal7 < pLocal4; ++nLocal7)
    {
        void* pLocal8 = pLocal1->p00;
        pLocal1 = (Object_1439DE030_1*)(&pLocal1->n08);
        void* pLocal9 = pLocal8;
        sub_00000001439E53C0((Object_1439E53C0*)pArg1, &pLocal9, (void*)8);
    }
}
