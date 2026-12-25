// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415F9400;
struct Object_1415F9400_1;
struct Object_1415F9400_2;
struct Object_1415F9400_3;
struct Object_1415F9400_3;
struct Object_1415F9400_3;
struct Object_1415F9400_3;
struct Object_1415F9400_7;
struct Object_1415F9400
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_1415F9400_1
{
    void* _unk0x00[93];
};
struct Object_1415F9400_2
{
    void* p00;                          // 0x00
};
struct Object_1415F9400_3
{
    void* _unk0x00[2];
};
struct Object_1415F9400_7
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_00000001415F9630(void*);   // 0x00000001415F9630
void* sub_00000001415F9650(void*);   // 0x00000001415F9650
void sub_00000001415FBC30(void*, void*);   // 0x00000001415FBC30
void sub_0000000141695900(void*, void*, void*, void*, void*);   // 0x0000000141695900

// 0x00000001415F9400
void* sub_00000001415F9400(Object_1415F9400* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg1->n08 == ((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        sub_00000001415FBC30(pArg1, (void*)(((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL) + 1));
    }
    void* pLocal1 = (Object_1415F9400_1*)pArg1->p00 + (pArg1->n08);
    void* pLocal2 = sub_0000000140335550((void*)744, pLocal1);
    void* pLocal3 = ((Object_1415F9400_2*)sub_0000000140F7EAB0(pArg5))->p00;
    void* pLocal4 = sub_00000001415F9650(pArg4);
    Object_1415F9400_3 tLocal5;
    tLocal5 = *(Object_1415F9400_3*)sub_00000001415F9630(pArg3);
    Object_1415F9400_3 tLocal6;
    tLocal6 = tLocal5;
    Object_1415F9400_3 tLocal7;
    tLocal7 = tLocal6;
    Object_1415F9400_7 tLocal8;
    *(Object_1415F9400_3*)(&tLocal8) = tLocal7;
    void* pLocal9 = ((Object_1415F9400_2*)sub_0000000140F7EAB0(pArg2))->p00;
    *(Object_1415F9400_3*)(&tLocal8.n18) = *(Object_1415F9400_3*)(&tLocal8);
    sub_0000000141695900(pLocal2, pLocal9, &tLocal8.n18, pLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
