// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D94200;
struct Object_142D94200
{
    unsigned char n00;                      // 0x00
};

class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
int sub_0000000142D94200(Object_142D94200*);   // 0x0000000142D94200

// 0x0000000142D78030
void* sub_0000000142D78030()
{
    void* pLocal1 = nullptr;
    int nLocal2 = sub_0000000142D94200((Object_142D94200*)Renderer::GetInstance());
    switch (nLocal2)
    {
    case 3:
        pLocal1 = (void*)0xE0000000;
        break;
    case 2:
        pLocal1 = (void*)0x70000000;
        break;
    case 1:
        pLocal1 = (void*)0x38000000;
        break;
    case 0:
        pLocal1 = (void*)0x2A000000;
    }
    return pLocal1;
}
