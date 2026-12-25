// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141119BE0;
struct Object_141119BE0
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
class Renderer
{
// iblis: differs this caller does not show the class behind the pointer
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void* sub_0000000142B82750(void*, void*, int);   // 0x0000000142B82750
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142FF4EC0(void*, void*, void*, int, int, int);   // 0x0000000142FF4EC0

// 0x0000000142D3D240
void* sub_0000000142D3D240(void* pArg1, void* pArg2)
{
    Object_141119BE0* pLocal1 = (Object_141119BE0*)Renderer::GetInstance();
    void* pLocal2 = sub_0000000141119BE0(pLocal1);
    void* pLocal3;
    sub_0000000142FF4EC0(pLocal2, &pLocal3, pArg2, 0, -1, 0);
    unsigned char* pLocal4 = Renderer::GetInstance();
    int nLocal5 = sub_000000014066A710(g_0000000145C6B138);
    void* pLocal6 = sub_0000000142B82750(pLocal4, &pLocal3, nLocal5);
    sub_0000000141066900(&pLocal3);
    return pLocal6;
}
