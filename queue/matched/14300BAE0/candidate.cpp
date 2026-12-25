// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300BAE0;
struct Object_14300BAE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014124E750(void*, int);   // 0x000000014124E750
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
    // iblis: differs this caller does not show the class behind the pointer
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
float sub_0000000142EB5490(void*);   // 0x0000000142EB5490
float sub_0000000142EB5540(void*);   // 0x0000000142EB5540
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014300BAE0
float sub_000000014300BAE0(int nArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_14300BAE0* pLocal2 = (Object_14300BAE0*)sub_000000014124E750(pLocal1, nArg1);
    float fLocal3 = sub_0000000142EB5540(&pLocal2->n08);
    float fLocal4 = fLocal3 - sub_0000000142EB5490(&pLocal2->n08);
    return fLocal4;
}
