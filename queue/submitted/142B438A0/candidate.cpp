// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE240;
struct Object_142B438A0;
struct Object_142B438A0
{
    char _unk0x00[0xDD8];
    unsigned char nDD8;                     // 0xDD8
};
struct Object_1413AE240
{
    unsigned char n00;                      // 0x00
};

void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_00000001411AC250(void*, void*, void*, int, void*);   // 0x00000001411AC250
void* sub_00000001413AE240(Object_1413AE240*);   // 0x00000001413AE240
void sub_00000001413F6310(void*, void*);   // 0x00000001413F6310
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};

// 0x0000000142B438A0
void sub_0000000142B438A0(Object_142B438A0** pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001413AE240((Object_1413AE240*)Renderer::GetInstance());
    void* pLocal2;
    sub_00000001411AC250(pLocal1, &pLocal2, pArg2, 1, nullptr);
    void* pLocal3 = &pLocal2;
    void* pLocal4 = &(*pArg1)->nDD8;
    sub_00000001413F6310(pLocal4, pLocal3);
    sub_00000001410932A0(&pLocal2);
}
