// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143627F70;
struct Object_143627F70_1;
struct Object_143627F70_2;
struct Object_143627F70_3;
struct Object_143627F70_4;
struct Object_143627F70_5;
struct Object_143627F70_6;
struct Object_14362D890;
struct Object_143635180;
struct Object_143635830;
struct Object_143627F70_6
{
    unsigned long long n00;                 // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143627F70_5
{
    void* p00;                              // 0x00
    Object_143635180* p08;                  // 0x08
    void* p10;                              // 0x10
};
struct Object_143627F70_4
{
    char _unk0x00[0x1C];
    unsigned int n1C;                       // 0x1C
};
struct Object_143627F70_3
{
    char _unk0x00[0x50];
};
struct Object_143627F70_2
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x3FF];
};
struct Object_143627F70_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143627F70
{
    Object_143627F70_1* p00;                // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
};
struct Object_143635180
{
    void sub_0000000143635180(unsigned int);   // 0x0000000143635180
};

namespace bcString {
void* Data(void*);   // 0x0000000143544910
// iblis: differs the types here are placeholders, and the code is the same
}
int sub_00000001435FD290(void*);   // 0x00000001435FD290
bool sub_00000001436127A0(void*, void*, void*, void*);   // 0x00000001436127A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014362D890(Object_14362D890*, void*, void*, void*);   // 0x000000014362D890
void* sub_0000000143632B80(void*, void*);   // 0x0000000143632B80
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001436333E0(void*);   // 0x00000001436333E0
void* sub_0000000143633CB0(void*, void*);   // 0x0000000143633CB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143633DA0(void*, unsigned int);   // 0x0000000143633DA0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000143635380(void*);   // 0x0000000143635380
void sub_0000000143635830(Object_143635830*, unsigned int, void*);   // 0x0000000143635830
int sub_0000000143635A60(void*);   // 0x0000000143635A60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143627F70
int sub_0000000143627F70(Object_143627F70* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1->p00->p00;
    void* pLocal3 = bcString::Data(&pArg1->p00->n08);
    Object_143627F70_2 tLocal4;
    if (!sub_00000001436127A0(pLocal3, pLocal2, &tLocal4, &nLocal1))
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 445, (char const*)"Failed to iterate through archives in container.");
        return 8;
    }
    Object_143635830* pLocal5 = (Object_143635830*)(&pArg1->n68);
    Object_143627F70_3 tLocal6;
    void* pLocal7 = sub_0000000143632B80(&tLocal6, pArg1->p00->p00);
    int nLocal8 = nLocal1;
    sub_0000000143635830(pLocal5, nLocal8, pLocal7);
    sub_00000001436333E0(&tLocal6);
    int nLocal9 = 0;
    for (unsigned int nLocal10 = 0; nLocal10 < 1023; ++nLocal10)
    {
        if (tLocal4.an00[(unsigned long long)nLocal10])
        {
            void* pLocal11 = &pArg1->n68;
            int nLocal12 = nLocal9;
            ((Object_143627F70_4*)sub_0000000143633DA0(pLocal11, nLocal12))->n1C = nLocal10;
            ++nLocal9;
        }
    }
    Object_143627F70_5 tLocal14;
    for (unsigned int nLocal13 = 0; nLocal13 < sub_00000001435FD290(&pArg1->n50); ++nLocal13)
    {
        tLocal14.p10 = (void*)0x3FFFFFFF;
        Object_143627F70_6* pLocal15 = (Object_143627F70_6*)sub_0000000143633CB0(pArg2, (void*)(unsigned long long)nLocal13);
        int nLocal16 = (int)(pLocal15->n00 >> 30);
        int nLocal17 = (int)(pLocal15->n00 & 0x3FFFFFFF);
        void* pLocal18 = &pArg1->n68;
        Object_14362D890* pLocal19 = (Object_14362D890*)sub_0000000143633DA0(pLocal18, nLocal16);
        sub_000000014362D890(pLocal19, &nLocal17, &pLocal15->n08, &nLocal13);
    }
    unsigned int nLocal20 = 0;
    while (nLocal20 < sub_0000000143635A60(&pArg1->n68))
    {
        if (sub_0000000143635380((tLocal14.p00 = &pArg1->n68, sub_0000000143633DA0(tLocal14.p00, nLocal20))))
        {
            tLocal14.p08 = (Object_143635180*)(&pArg1->n68);
            tLocal14.p08->sub_0000000143635180(nLocal20);
        }
        else
            ++nLocal20;
    }
    return 0;
}
