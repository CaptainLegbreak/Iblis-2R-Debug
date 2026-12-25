// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457F5680;
struct Object_1457F5680_1;
struct Object_1457F5680_2;
struct Object_1457F5680;
struct Object_1457F5680
{
    long long _unk0x00[5];
};
struct Object_1457F5680_1
{
    void* _unk0x00[5];
};
struct Object_1457F5680_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000143798610(void*, void*, int);   // 0x0000000143798610
void* sub_00000001457F70A0(void*, void*, void*);   // 0x00000001457F70A0

// 0x00000001457F5680
void* sub_00000001457F5680(void* pArg1, Object_1457F5680_2* pArg2)
{
    Object_1457F5680 tLocal2;
    Object_1457F5680_1 tLocal1;
    tLocal2 = *(Object_1457F5680*)sub_0000000143798610(&tLocal1, pArg2->p00, 0);
    char aLocal3[32];
    sub_00000001457F70A0(aLocal3, (void*)"%a, %d %b %Y %H:%M:%S GMT", &tLocal2);
    void* pLocal4;
    sub_00000001403353E0(pArg1, aLocal3, (unsigned long long)sub_0000000140335370(&pLocal4));
    return pArg1;
}
