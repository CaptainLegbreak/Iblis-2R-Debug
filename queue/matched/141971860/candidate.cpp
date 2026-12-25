// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141971860;
struct Object_141971860
{
    void* p00;                          // 0x00
};

extern char g_000000014ADDB7F0[];   // 0x000000014ADDB7F0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143823490(void*);   // 0x0000000143823490

// 0x0000000141971860
void* sub_0000000141971860(Object_141971860* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)18456, g_000000014ADDB7F0);
    pArg1->p00 = sub_0000000143823490(pLocal1);
    return pArg1;
}
