// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141119BE0;
struct Object_141119BE0
{
    unsigned char n00;                      // 0x00
};

void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
bool sub_00000001415476D0(void*, void*);   // 0x00000001415476D0
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void sub_0000000142FF4DA0(void*, void*, void*, int);   // 0x0000000142FF4DA0

// 0x0000000142D3CEA0
bool sub_0000000142D3CEA0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141119BE0((Object_141119BE0*)Renderer::GetInstance());
    void* pLocal2;
    sub_0000000142FF4DA0(pLocal1, &pLocal2, pArg2, -1);
    bool bLocal3 = sub_00000001415476D0(&pLocal2, nullptr) || sub_00000001413AE720(sub_000000014110FCC0(&pLocal2));
    sub_0000000141066900(&pLocal2);
    return bLocal3;
}
