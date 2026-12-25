// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141119BE0(void*);   // 0x0000000141119BE0
// iblis: differs this caller does not show the class behind the pointer
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void* sub_0000000142FF4EC0(void*, void*, void*, int, int, int);   // 0x0000000142FF4EC0

// 0x0000000142B42C50
void* sub_0000000142B42C50(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141119BE0(Renderer::GetInstance());
    void* pLocal2 = sub_000000014033DC20(pArg3);
    sub_0000000142FF4EC0(pLocal1, pArg2, pLocal2, 0, -1, 0);
    return pArg2;
}
