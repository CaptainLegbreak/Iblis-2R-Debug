
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(void*);
extern "C" __declspec(dllimport) void* __stdcall SendMessageW(void*, unsigned int, unsigned long long, long long);
struct Object_1436EDCA0;
struct Object_1436EDCA0
{
    char _unk0x00[0xBD];
    unsigned char nBD;                  // 0xBD
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
void sub_00000001436F3630(void*);   // 0x00000001436F3630

// 0x00000001436EDCA0
void sub_00000001436EDCA0(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000140340ED0(pArg1);
    Object_1436EDCA0* pLocal2 = (Object_1436EDCA0*)sub_00000001436F34F0(pArg1);
    pLocal2->nBD = nArg2;
    int nLocal4;
    int nLocal3;
    if (GetCursorPos(&nLocal3) && SendMessageW(pLocal1, 132, 0, (long long)(unsigned int)((unsigned short)((long long)nLocal3 & 0xFFFF) | (unsigned short)((long long)nLocal4 & 0xFFFF) << 16)) == (void*)1)
    {
        sub_00000001436F3630(pArg1);
    }
}
