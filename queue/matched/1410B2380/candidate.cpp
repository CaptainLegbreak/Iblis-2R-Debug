// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038F940;
struct Object_14038F940
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014038F940(Object_14038F940*);   // 0x000000014038F940
bool sub_0000000141119B70(void*, int);   // 0x0000000141119B70
// iblis: differs this caller does not show the class behind the pointer
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};

// 0x00000001410B2380
bool sub_00000001410B2380()
{
    void* pLocal1 = sub_000000014038F940((Object_14038F940*)Renderer::GetInstance());
    void* pLocal2;
    void* pLocal3;
    return sub_0000000141119B70(pLocal1, 16) && (pLocal3 = sub_000000014038F940((Object_14038F940*)Renderer::GetInstance()), sub_0000000141119B70(pLocal3, 17)) && (pLocal2 = sub_000000014038F940((Object_14038F940*)Renderer::GetInstance()), sub_0000000141119B70(pLocal2, 32));
}
