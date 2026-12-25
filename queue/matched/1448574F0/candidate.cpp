// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448574F0;
struct Object_1448574F0
{
    unsigned char n00;                      // 0x00
};

void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143C89300(void*);   // 0x0000000143C89300

// 0x00000001448574F0
void sub_00000001448574F0(Object_1448574F0* pArg1, int nArg2)
{
    if (nArg2 != 0)
        LogWrite((void*)"\"bgs_client\"", 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x53C, (void*)"Failed to create account presence subscription for self", nArg2, sub_0000000143C89300(&pArg1->n00));
}
