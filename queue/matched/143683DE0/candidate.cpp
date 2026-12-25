// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143689410;
struct Object_143683DE0;
struct Object_143683DE0_1;
struct Object_143683DE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
    Object_143683DE0_1* p50;            // 0x50
};
struct Object_143683DE0_1
{
    char _unk0x00[0xCC0];
    void* pCC0;                         // 0xCC0
};

void* sub_0000000143665660();   // 0x0000000143665660
void sub_0000000143684C80(void*);   // 0x0000000143684C80
int sub_0000000143689410(Object_143689410*);   // 0x0000000143689410
int sub_00000001436A8BC0(void*, int, void*, void*, void*);   // 0x00000001436A8BC0
unsigned long long sub_00000001436A9170(void*, unsigned long long, void*);   // 0x00000001436A9170
int sub_00000001436A9210(void const*, unsigned long long, void const*, unsigned long long);   // 0x00000001436A9210

// 0x0000000143683DE0
int sub_0000000143683DE0(Object_143683DE0* pArg1, int nArg2)
{
    pArg1->p50 = (Object_143683DE0_1*)sub_0000000143665660();
    if (!pArg1->p50)
    {
        return 1;
    }
    int nLocal1 = sub_00000001436A8BC0(&pArg1->n00, nArg2, (void*)sub_00000001436A9170, (void*)sub_00000001436A9210, (void*)sub_0000000143684C80);
    if (nLocal1)
    {
        sub_0000000143689410((Object_143689410*)(&pArg1->p50));
    }
    else
    {
        pArg1->p50->pCC0 = pArg1;
    }
    return nLocal1;
}
