// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2Record140F0C810Strc;
struct Object_14033C620;
struct Object_1439F3000;
struct Object_1439F3000_1;
struct Object_1439F3000_2;
struct Object_1439F3000_3;
struct Object_1439F3000_4;
struct Object_1439F3000_5;
struct Object_1439F3000_6;
struct Object_1439F3000_7;
struct ProfilerBuffer;
struct ProfilerContext;
struct Object_1439F3000_7
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                      // 0x09
};
struct Object_1439F3000_6
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1439F3000_5
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x3];
    unsigned char n0D;                      // 0x0D
};
struct Object_1439F3000_4
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1439F3000_3
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x3];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x3];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x3];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x3];
    unsigned char n19;                      // 0x19
    unsigned char n1A;                      // 0x1A
    unsigned char n1B;                      // 0x1B
};
struct Object_1439F3000_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1439F3000_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
};
struct Object_1439F3000
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x15];
    unsigned char n2D;                      // 0x2D
    char _unk0x2E[0x22];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    Object_1439F3000_1* p60;                // 0x60
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
bool sub_000000014033C620(Object_14033C620*);   // 0x000000014033C620
void* sub_000000014033E0D0(void*, void*);   // 0x000000014033E0D0
// iblis: differs this caller does not show the class behind the pointer
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
// iblis: differs this caller does not show the class behind the pointer
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
void* sub_00000001439E2760(void*, unsigned char);   // 0x00000001439E2760
void* sub_00000001439F3720(void*, unsigned char);   // 0x00000001439F3720

// 0x00000001439F3000
void sub_00000001439F3000(Object_1439F3000* pArg1)
{
    if (!sub_000000014033C620((Object_14033C620*)tracy::GetProfiler()))
        return;
    Object_1439F3000* pLocal1 = pArg1;
    if (pLocal1->n2D == 36)
    {
        Object_1439F3000_1* pLocal2 = pArg1->p60;
        ProfilerBuffer* pLocal3 = tracy::GetToken();
        void* pLocal4 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal3);
        Object_1439F3000_2* pLocal5;
        Object_1439F3000_3* pLocal6 = (Object_1439F3000_3*)sub_000000014033E0D0(pLocal3, &pLocal5);
        sub_0000000140338050(&pLocal6->n00, 33);
        sub_0000000140338080(&pLocal6->n01, pLocal1->p10);
        memcpy(&pLocal6->n09, (const void*)(&pLocal2->n04), 4);
        memcpy(&pLocal6->n11, (const void*)(&pLocal2->n00), 4);
        memset(&pLocal6->n0D, 0, 4);
        memset(&pLocal6->n15, 0, 4);
        sub_00000001439E2760(&pLocal6->n19, pArg1->n50);
        sub_00000001439F3720(&pLocal6->n1A, pLocal2->n0C);
        sub_00000001439F3720(&pLocal6->n1B, pLocal2->n0E);
        sub_000000014033F6B0(pLocal4, &pLocal5->n01, 3);
        return;
    }
    if (pLocal1->n2D == 50)
    {
        Object_1439F3000_1* pLocal7 = pArg1->p60;
        ProfilerBuffer* pLocal8 = tracy::GetToken();
        void* pLocal9 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal8);
        Object_1439F3000_4* pLocal10;
        Object_1439F3000_5* pLocal11 = (Object_1439F3000_5*)sub_000000014033E0D0(pLocal8, &pLocal10);
        sub_0000000140338050(&pLocal11->n00, 34);
        sub_0000000140338080(&pLocal11->n01, pLocal1->p10);
        memcpy(&pLocal11->n09, (const void*)(&pLocal7->n00), 4);
        memset(&pLocal11->n0D, 0, 4);
        sub_000000014033F6B0(pLocal9, &pLocal10->n01, 3);
        return;
    }
    if (pLocal1->n2D == 1 || pLocal1->n2D == 3)
    {
        Object_1439F3000_1* pLocal12 = pArg1->p60;
        void* pLocal13 = (void*)(unsigned long long)pLocal12->n04;
        if (!pLocal13)
            return;
        void* pLocal14 = (void*)(unsigned long long)pLocal12->n00;
        ProfilerBuffer* pLocal15 = tracy::GetToken();
        void* pLocal16 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal15);
        Object_1439F3000_6* pLocal17;
        Object_1439F3000_7* pLocal18 = (Object_1439F3000_7*)sub_000000014033E0D0(pLocal15, &pLocal17);
        sub_0000000140338050(&pLocal18->n00, 57);
        sub_00000001403380C0(&pLocal18->n01, pLocal13);
        sub_00000001403380C0(&pLocal18->n09, pLocal14);
        sub_000000014033F6B0(pLocal16, &pLocal17->n01, 3);
    }
}
