// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0A630;
struct Object_140A0A630
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
    char _unk0x0C[0x28];
    int n34;                                // 0x34
};

void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A0A630
void sub_0000000140A0A630(void* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    Object_140A0A630* pLocal1 = (Object_140A0A630*)sub_000000014090D9B0(pArg1);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptEnv", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 694), 0));
    *pArg2 = pLocal1->n00;
    *pArg3 = (int)pLocal1->f08;
    *pArg4 = pLocal1->n34;
}
