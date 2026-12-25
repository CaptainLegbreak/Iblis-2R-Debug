// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_143FE39D0;
struct Object_143FE39D0_1;
struct Object_143FE39D0_2;
struct Object_143FE39D0_1;
struct Object_143FE39D0_1;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143FE39D0
{
    void* p00;                          // 0x00
};
struct Object_143FE39D0_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x4];
};
struct Object_143FE39D0_2
{
    void* _unk0x00[5];
};

void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* bcFromSeconds(void*);   // 0x000000014057FE30
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000143798610(void*, unsigned long long, int);   // 0x0000000143798610
void sub_0000000143DC9FC0(void*, void*, void*);   // 0x0000000143DC9FC0

// 0x0000000143FE39D0
void* sub_0000000143FE39D0(unsigned long long nArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    Object_143FE39D0 tLocal2 = {};
    if (nArg1 >= nArg2)
    {
        void* pLocal1 = bcFromSeconds((void*)(nArg1 - nArg2));
        tLocal2.p00 = pLocal1;
    }
    Object_143FE39D0_1 tLocal4;
    Object_143FE39D0_2 tLocal3;
    tLocal4 = *(Object_143FE39D0_1*)sub_0000000143798610(&tLocal3, (unsigned long long)tLocal2.p00, 0);
    Object_143FE39D0_1 tLocal5;
    tLocal5 = tLocal4;
    --tLocal5.n20;
    char aLocal6[32];
    sub_0000000143DC9FC0(aLocal6, (void*)"%j:%H:%M:%S", &tLocal5);
    return sub_00000001404109E0(pArg4, StrGetStringByKey(Object_140384160(pArg3)), 1, aLocal6);
}
