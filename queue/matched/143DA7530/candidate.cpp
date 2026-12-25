// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DA7530;
struct Object_143DA7530_1;
struct Object_143DA7530_2;
struct Object_143DA7530_3;
struct Object_143DA7530
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_143DA7530_1
{
    long long _unk0x00[65];
};
struct Object_143DA7530_2
{
    void* p00;                          // 0x00
};
struct Object_143DA7530_3
{
    void* _unk0x00[5];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0
void sub_0000000143C6A2B0(void*, void*, void*);   // 0x0000000143C6A2B0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000143DA04E0(void*, void*);   // 0x0000000143DA04E0

// 0x0000000143DA7530
void* sub_0000000143DA7530(Object_143DA7530* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08 == ((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        sub_0000000143DA04E0(pArg1, (void*)(((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL) + 1));
    }
    void* pLocal1 = (Object_143DA7530_1*)pArg1->p00 + (pArg1->n08);
    void* pLocal2 = sub_0000000140335550((void*)520, pLocal1);
    void* pLocal3 = ((Object_143DA7530_2*)sub_0000000140600BA0(pArg3))->p00;
    Object_143DA7530_3 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = D2Value1414FAA90Strc(pLocal4, sub_00000001403BE2C0(pArg2));
    sub_0000000143C6A2B0(pLocal2, pLocal6, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
