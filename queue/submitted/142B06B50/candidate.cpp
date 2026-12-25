// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038F940;
struct Object_14038F940
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014038F940(Object_14038F940*);   // 0x000000014038F940
bool sub_0000000141119B70(void*, int);   // 0x0000000141119B70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142B06B10();   // 0x0000000142B06B10
void sub_0000000142B06C60();   // 0x0000000142B06C60
void sub_0000000142B07A60(void*);   // 0x0000000142B07A60
bool sub_0000000142B14F00(void*, int);   // 0x0000000142B14F00
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};

// 0x0000000142B06B50
void sub_0000000142B06B50(void* pArg1)
{
    void* pLocal1 = sub_000000014038F940((Object_14038F940*)Renderer::GetInstance());
    void* pLocal2;
    void* pLocal3;
    if (sub_0000000141119B70(pLocal1, 16) && (pLocal3 = sub_000000014038F940((Object_14038F940*)Renderer::GetInstance()), sub_0000000141119B70(pLocal3, 17)) && (pLocal2 = sub_000000014038F940((Object_14038F940*)Renderer::GetInstance()), sub_0000000142B14F00(pLocal2, 77)))
        sub_0000000142B06B10();
    sub_0000000142B06C60();
    sub_0000000142B07A60(pArg1);
}
