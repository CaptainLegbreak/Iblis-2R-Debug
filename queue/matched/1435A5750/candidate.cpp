// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143544910;
struct Object_143566650;
struct Object_1435A6D90_1;
struct Object_1435A8520;
struct Object_1435A5750;
struct Object_1435A5750_1;
struct Object_1435A5750_2;
struct Object_1435A5750_3;
struct Object_1435A5750_4;
struct Object_1435A5750_5;
struct Object_1435A5750_6;
struct Object_1435A5750_7;
struct Object_1435A5750_8;
struct Object_1435A5750_8;
struct Object_1435A5750
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
};
struct Object_1435A5750_1
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1435A5750_2
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_1435A5750_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_1435A5750_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_1435A5750_5
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_1435A5750_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_1435A5750_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_1435A5750_8
{
    long long _unk0x00[8];
};

extern unsigned char g_000000014822611F;   // 0x000000014822611F
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
namespace bcString {
void* Size(void*);   // 0x00000001435471D0
// iblis: differs the types here are placeholders, and the code is the same
}
int sub_0000000143549000(void*);   // 0x0000000143549000
int sub_00000001435664A0(int, int);   // 0x00000001435664A0
void* sub_0000000143566650(Object_143566650*);   // 0x0000000143566650
void sub_0000000143566A50(void*, unsigned char);   // 0x0000000143566A50
bool sub_00000001435A5C00(void*, int, void*);   // 0x00000001435A5C00
void* sub_00000001435A6C90(unsigned long long, unsigned long long);   // 0x00000001435A6C90
int sub_00000001435A6D90(Object_1435A6D90_1*, unsigned long long, void*);   // 0x00000001435A6D90
void* sub_00000001435A79B0(void*);   // 0x00000001435A79B0
bool sub_00000001435A84E0(void*);   // 0x00000001435A84E0
void sub_00000001435A8520(Object_1435A8520*);   // 0x00000001435A8520
bool sub_00000001435A8890(int);   // 0x00000001435A8890
int sub_00000001435A88D0(int);   // 0x00000001435A88D0
namespace bcString {
void Resize(void*, unsigned int, unsigned char);   // 0x00000001437C6860
}

// 0x00000001435A5750
bool sub_00000001435A5750(void* pArg1, Object_1435A5750* pArg2, Object_1435A5750_6* pArg3)
{
    for (;;)
    {
        if (sub_00000001435A84E0(&pArg2->n18))
        {
            return false;
        }
        Object_1435A5750_1* pLocal1 = (Object_1435A5750_1*)sub_0000000143566650((Object_143566650*)(&pArg2->n18));
        if (pLocal1->n00 == pLocal1->n08)
        {
            sub_00000001435A8520((Object_1435A8520*)(&pArg2->n18));
            if (!sub_00000001435A84E0(&pArg2->n18))
            {
                Object_1435A5750_2* pLocal2 = (Object_1435A5750_2*)sub_0000000143566650((Object_143566650*)(&pArg2->n18));
                bcString::Resize(&pArg2->n30, pLocal2->n10, g_000000014822611F);
            }
            continue;
        }
        int nLocal3 = sub_00000001435A6D90((Object_1435A6D90_1*)(&pLocal1->n00), pLocal1->n08, &pArg2->n30);
        if (nLocal3 == 255)
        {
            int nLocal4 = sub_0000000143549000((void*)pLocal1->n00);
            pLocal1->n00 += 4;
            if (sub_00000001435A8890(nLocal4))
            {
                unsigned int nLocal5 = sub_00000001435A88D0(nLocal4) - 4;
                Object_1435A5750_4* pLocal6 = (Object_1435A5750_4*)sub_00000001435A79B0(&pArg2->n18);
                pLocal6->p00 = (void*)pLocal1->n00;
                pLocal6->p08 = (void*)(pLocal1->n00 + (unsigned long long)nLocal5);
                pLocal6->n10 = (int)(long long)bcString::Size(&pArg2->n30);
                pLocal1->n00 += (unsigned long long)nLocal5;
                continue;
            }
            Object_1435A5750_5* pLocal7 = (Object_1435A5750_5*)sub_00000001435A79B0(&pArg2->n18);
            pLocal7->p00 = (void*)pLocal1->n00;
            pLocal7->p08 = (void*)pLocal1->n00;
            pLocal7->n10 = (int)(long long)bcString::Size(&pArg2->n30);
            if (sub_00000001435664A0(pArg2->n10, 2) == 2)
            {
                pArg3->p00 = bcString::Data((Object_143544910*)(&pArg2->n30));
                pArg3->n08 = 0;
                sub_00000001435A5C00(pArg1, nLocal4, &pArg3->n10);
                return true;
            }
            continue;
        }
        if (!nLocal3 || ((Object_1435A5750_3*)pLocal1->n00)->n00 != 255)
        {
            void* pLocal8 = sub_00000001435A6C90(pLocal1->n00, pLocal1->n08);
            int nLocal9 = sub_0000000143549000(pLocal8);
            unsigned int nLocal10 = sub_00000001435A88D0(nLocal9);
            pLocal8 = &((char*)pLocal8)[nLocal10];
            if (!((Object_1435A5750_3*)pLocal1->n00)->n00)
            {
                ++pLocal1->n00;
            }
            Object_1435A5750_7* pLocal11 = (Object_1435A5750_7*)sub_00000001435A79B0(&pArg2->n18);
            pLocal11->p00 = (void*)pLocal1->n00;
            pLocal11->p08 = pLocal8;
            pLocal11->n10 = (int)(long long)bcString::Size(&pArg2->n30);
            if (sub_00000001435664A0(pArg2->n10, 1) != 1)
            {
                pLocal11->p00 = pLocal8;
            }
            pLocal1->n00 = (unsigned long long)pLocal8;
            sub_0000000143566A50(&pArg2->n30, 47);
            if (sub_00000001435664A0(pArg2->n10, 4) == 4)
            {
                pArg3->p00 = bcString::Data((Object_143544910*)(&pArg2->n30));
                pArg3->n08 = 1;
                Object_1435A5750_8 tLocal12 = {};
                *(Object_1435A5750_8*)(&pArg3->n10) = tLocal12;
                return true;
            }
            continue;
        }
    }
}
