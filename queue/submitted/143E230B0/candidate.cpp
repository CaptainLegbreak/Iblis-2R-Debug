// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140BA4D10(void*, unsigned char);   // 0x0000000140BA4D10
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E230B0
void sub_0000000143E230B0(void* pArg1, void* pArg2, void* pArg3)
{
    LogWrite((void*)"BGSLoginCallback", 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 881, (void*)"Legal Form: %s", sub_000000014033DC20(pArg2));
    sub_0000000140BA4D10(pArg3, 1);
}
