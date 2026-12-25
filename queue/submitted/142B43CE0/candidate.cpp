// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B43CE0;
struct Object_142B43CE0
{
    char _unk0x00[0xA68];
    unsigned char nA68;                     // 0xA68
};

void sub_00000001412C7740(void*);   // 0x00000001412C7740
void* sub_0000000142B2BC50(void*, void*, void*, int);   // 0x0000000142B2BC50
void* sub_0000000142B452F0(void*);   // 0x0000000142B452F0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142B59780(void*, void*);   // 0x0000000142B59780
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};

// 0x0000000142B43CE0
void sub_0000000142B43CE0(Object_142B43CE0** pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142B452F0(Renderer::GetInstance());
    void* pLocal2;
    sub_0000000142B2BC50(pLocal1, &pLocal2, pArg2, 1);
    void* pLocal3 = &pLocal2;
    void* pLocal4 = &(*pArg1)->nA68;
    sub_0000000142B59780(pLocal4, pLocal3);
    sub_00000001412C7740(&pLocal2);
}
