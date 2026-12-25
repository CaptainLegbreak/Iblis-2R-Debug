// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B021BE0[];   // 0x000000014B021BE0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AE220(void*);   // 0x00000001413AE220
class Renderer
{
// iblis: differs this caller does not show the class behind the pointer
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
    // iblis: differs this caller does not show the class behind the pointer
};
void sub_0000000142F16850(void*, int);   // 0x0000000142F16850
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014378F040(void*);   // 0x000000014378F040
bool sub_00000001439BA750(void*, void*);   // 0x00000001439BA750
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DEA2A0
void sub_0000000142DEA2A0(void* pArg1, int nArg2, void** pArg3)
{
    if (!*pArg3)
        return;
    void* pLocal1 = sub_000000014378F040(sub_000000014033DC20(sub_0000000141119B50(sub_0000000141384770(sub_00000001413AE220(*pArg3)))));
    if (!sub_00000001439BA750(g_000000014B021BE0, pLocal1))
        return;
    unsigned char* pLocal2 = Renderer::GetInstance();
    sub_0000000142F16850(pLocal2, nArg2);
}
