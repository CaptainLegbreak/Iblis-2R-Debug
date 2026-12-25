// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14103E690;
struct Object_14103E690_1;
struct Object_14106F6A0;
struct Object_14103E690_1
{
    char _unk0x00[0x18];
};
struct Object_14103E690
{
    char _unk0x00[0x18];
};
struct Object_14106F6A0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001410642A0(void*, void*, void*);   // 0x00000001410642A0
void* sub_000000014106F6A0(Object_14106F6A0*);   // 0x000000014106F6A0
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void sub_0000000142F786D0(void*, void*, void*, unsigned char);   // 0x0000000142F786D0

// 0x000000014103E690
void sub_000000014103E690(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    Object_14103E690 tLocal1;
    sub_00000001410642A0(&tLocal1, pArg1, pArg2);
    Object_14103E690_1 tLocal2;
    sub_00000001410642A0(&tLocal2, pArg3, pArg4);
    void* pLocal3 = sub_000000014106F6A0((Object_14106F6A0*)Renderer::GetInstance());
    sub_0000000142F786D0(pLocal3, &tLocal1, &tLocal2, nArg5);
}
