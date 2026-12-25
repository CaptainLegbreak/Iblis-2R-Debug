// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_1405FB430_1;
struct Registry_1409A3300;
struct Object_1405FB500;
struct Object_1405FB500_1;
struct Object_1405FB500_2;
struct Object_1405FB500_3;
struct Object_1405FB500_4;
struct Object_1405FB500_5;
struct Object_1405FB500_6;
struct Object_1405FB500
{
    int n00;                            // 0x00
};
struct Object_1405FB500_1
{
    char n00;                           // 0x00
};
struct Object_1405FB500_2
{
    Object_1405FB500_1* p00;            // 0x00
};
struct Object_1405FB500_3
{
    long long _unk0x00[25];
};
struct Object_1405FB500_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1405FB500_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1405FB500_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_1405FB500
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_1405FB500_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

void TEXT_CopyTextLine(Object_1405FB430_1*, void*, unsigned long long);   // 0x00000001405FB430
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
void bcStrCopy(Registry_1409A3300*, void*, void*);   // 0x0000000143776A30
// iblis: differs the caller passes 8 bytes
extern "C" unsigned long long strlen(const char*);

// 0x00000001405FB500
void* sub_00000001405FB500(void* pArg1, Object_1405FB500* pArg2)
{
    Object_1405FB500_6* pLocal1 = 0;
    void* pLocal2 = 0;
    Object_1405FB500_2* pLocal3 = (Object_1405FB500_2*)(&pArg1);
    int nLocal4 = 1;
    int nLocal5 = 0;
    pArg2->n00 = 0;
    while (pLocal3->p00->n00)
    {
        void* pLocal6 = pLocal3->p00;
        Object_1405FB500_3 tLocal7 = {};
        TEXT_CopyTextLine((Object_1405FB430_1*)(&pLocal6), &tLocal7, 200);
        void* pLocal8 = bc::AllocatorInstance();
        Object_1405FB500_4* pLocal9 = (Object_1405FB500_4*)((Interface_1405FB500*)pLocal8)->vf1(16, 16);
        if (nLocal4 == 1)
        {
            nLocal4 = 0;
            nLocal5 = 1;
            TEXT_CopyTextLine((Object_1405FB430_1*)(&pLocal6), &tLocal7, 200);
        }
        Object_1405FB500_5* pLocal10 = (Object_1405FB500_5*)strlen((const char*)(&tLocal7));
        void* pLocal11 = bc::AllocatorInstance();
        pLocal9->p00 = ((Interface_1405FB500_1*)pLocal11)->vf1(&pLocal10->n01, 16);
        bcStrCopy((Registry_1409A3300*)pLocal9->p00, &pLocal10->n01, &tLocal7);
        pLocal9->p08 = 0;
        if (pLocal1)
        {
            pLocal1->p08 = pLocal9;
        }
        else
        {
            pLocal2 = pLocal9;
        }
        ++pArg2->n00;
        pLocal1 = (Object_1405FB500_6*)pLocal9;
        pLocal3->p00 = (Object_1405FB500_1*)pLocal6;
    }
    return pLocal2;
}
