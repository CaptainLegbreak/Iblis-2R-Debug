// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LogLockStrc;
struct Object_1436626A0;
struct Object_1436626A0_1;
struct Object_1436626A0_2;
struct Object_1436626A0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
};
struct Object_1436626A0_1
{
    char _unk0x00[0x8];
    Object_1436626A0_2* p08;                // 0x08
};
struct Object_1436626A0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
};

void sub_0000000140338810(void*, void*);   // 0x0000000140338810
void sub_00000001403458A0(void*);   // 0x00000001403458A0
void sub_0000000143663BC0(void*);   // 0x0000000143663BC0
void* sub_0000000143664B80(void*);   // 0x0000000143664B80
void* sub_0000000143664BA0(void*);   // 0x0000000143664BA0
void sub_000000014378F8B0(void*);   // 0x000000014378F8B0
void sub_00000001437AC700(D2LogLockStrc*);   // 0x00000001437AC700
void sub_00000001437AC730(void*);   // 0x00000001437AC730
void sub_00000001437AC7B0(void*);   // 0x00000001437AC7B0
extern "C" __declspec(dllimport) void CancelIoEx(void*, void*);
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) void PostQueuedCompletionStatus(void*, int, int, int);

// 0x00000001436626A0
void sub_00000001436626A0(Object_1436626A0* pArg1)
{
    sub_00000001437AC730(&pArg1->n38);
    void* pLocal1 = &pArg1->n40;
    Object_1436626A0_1* pLocal2 = (Object_1436626A0_1*)sub_0000000143664B80(pLocal1);
    for (Object_1436626A0_1* pLocal3 = (Object_1436626A0_1*)sub_0000000143664BA0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1436626A0_1* pLocal4 = pLocal2;
        Object_1436626A0_2* pLocal5 = pLocal4->p08;
        CancelIoEx(pLocal5->p20, &pLocal5->n00);
    }
    sub_00000001437AC7B0(&pArg1->n38);
    if (pArg1->p10 != (void*)-1)
    {
        unsigned char nLocal6 = 1;
        sub_0000000140338810(&pArg1->n30, &nLocal6);
        PostQueuedCompletionStatus(pArg1->p10, 0, 2, 0);
        sub_000000014378F8B0(&pArg1->n18);
        CloseHandle(pArg1->p10);
    }
    sub_00000001437AC700((D2LogLockStrc*)(&pArg1->n38));
    sub_0000000143663BC0(&pArg1->n40);
    sub_00000001403458A0(&pArg1->n18);
}
