// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE7A60;
struct Object_143CE7A60
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000140F53D60();   // 0x0000000140F53D60
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143CE7950(void*, void*, unsigned char, void*);   // 0x0000000143CE7950
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143CE7A60
void sub_0000000143CE7A60(void* pArg1, unsigned char nArg2)
{
    Object_143CE7A60* pLocal1 = (Object_143CE7A60*)sub_0000000140F53D60();
    if (!pLocal1)
    {
        LogWrite((void*)"Network State Manager", 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 183, (void*)"Should not happen but character is not selected cannot make the request to read the character");
        return;
    }
    sub_0000000143CE7950(pArg1, pLocal1->p08, nArg2, nullptr);
}
