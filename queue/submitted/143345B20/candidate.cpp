// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143345B20;
struct Object_143345B20_1;
struct Object_143345B20_2;
struct Object_143345B20
{
    long long _unk0x00[2];
};
struct Object_143345B20_2
{
    long long _unk0x00[2];
};
struct Object_143345B20_1
{
    char _unk0x00[0x1818];
    Object_143345B20_2 a1818[128];
    void* p2018;                        // 0x2018
};

bool sub_0000000143341060(void*);   // 0x0000000143341060

// 0x0000000143345B20
void sub_0000000143345B20(Object_143345B20_1* pArg1, unsigned int nArg2, void* pArg3)
{
    *(Object_143345B20*)(&pArg1->a1818[nArg2]) = *(Object_143345B20*)pArg3;
    pArg1->p2018 = (void*)((long long)pArg1->p2018 & ~((long long)((void*)1) << nArg2) | (unsigned long long)(unsigned int)sub_0000000143341060(pArg3) << nArg2);
}
