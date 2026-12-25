// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405E4370;
struct Object_1405E4370_1;
struct Object_1405E4370_2;
struct Object_1405E4370
{
    void* _unk0x00[3];
};
struct Object_1405E4370_1
{
    void* p00;                          // 0x00
};
struct Object_1405E4370_2
{
    unsigned long long n00;             // 0x00
};

int sub_00000001405E4240(void*);   // 0x00000001405E4240
void* sub_00000001405E4320(void*, void*, void*);   // 0x00000001405E4320
void* sub_00000001405E48A0(void*);   // 0x00000001405E48A0

// 0x00000001405E4370
int sub_00000001405E4370(Object_1405E4370_1* pArg1, Object_1405E4370_2* pArg2)
{
    Object_1405E4370 tLocal1;
    sub_00000001405E4320(&tLocal1, pArg1->p00, (char*)pArg1->p00 + pArg2->n00);
    int nLocal2 = sub_00000001405E4240(&tLocal1);
    void* pLocal3 = (void*)((char*)sub_00000001405E48A0(&tLocal1) - (char*)pArg1->p00);
    void* pLocal4 = (void*)pArg2->n00;
    pArg2->n00 = (unsigned long long)((char*)pLocal4 - (char*)pLocal3);
    pArg1->p00 = sub_00000001405E48A0(&tLocal1);
    return nLocal2;
}
