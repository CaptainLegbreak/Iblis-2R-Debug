
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(void*);
extern "C" __declspec(dllimport) void* __stdcall SendMessageW(void*, unsigned int, unsigned long long, long long);
struct Object_1436F3FD0;
struct Object_1436F3FD0_1;
struct Object_1436F3FD0_2;
struct Object_1436F3FD0_3;
struct Object_1436F3FD0
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
    Object_1436F3FD0_1* pB0;            // 0xB0
};
struct Object_1436F3FD0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1436F3FD0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1436F3FD0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
void sub_00000001436F3630(void*);   // 0x00000001436F3630
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here
void* sub_00000001436FFF80(void*);   // 0x00000001436FFF80

// 0x00000001436F3FD0
void sub_00000001436F3FD0(void* pArg1, unsigned char nArg2)
{
    void* hwnd = pArg1;
    void* osWindow = sub_00000001436FE890(hwnd);
    Object_1436F3FD0* windowData = (Object_1436F3FD0*)sub_00000001436F34F0(osWindow);
    Object_1436F3FD0_2* impl = (Object_1436F3FD0_2*)windowData->pA8;
    unsigned long long nLocal5 = (unsigned long long)(&windowData->pB0->n01);
    windowData->pB0 = (Object_1436F3FD0_1*)nLocal5;
    if ((void*)nLocal5 == sub_00000001436FFF80(&impl->n00))
    {
        windowData->pB0 = 0;
    }
    Object_1436F3FD0_3 pos;
    if (GetCursorPos(&pos) && SendMessageW(hwnd, 132, 0, (long long)(unsigned int)((unsigned short)((long long)pos.n00 & 0xFFFF) | (unsigned short)((long long)pos.n04 & 0xFFFF) << 16)) == (void*)1)
    {
        sub_00000001436F3630(osWindow);
    }
}
