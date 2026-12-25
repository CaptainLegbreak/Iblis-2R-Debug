// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430EFEC0;
struct sub_0000000142E707A0_Record;
struct Object_1430EFEC0
{
    char _unk0x00[0x16F0];
    int n16F0;                              // 0x16F0
};

void* sub_0000000141024B10(void*);   // 0x0000000141024B10
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void sub_00000001430F02D0(void*, void*, void*, int);   // 0x00000001430F02D0

// 0x00000001430EFEC0
void sub_00000001430EFEC0(Object_1430EFEC0* pArg1, int nArg2)
{
    if (nArg2 != pArg1->n16F0)
    {
        pArg1->n16F0 = nArg2;
        sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
        void* pLocal2 = sub_0000000141024B10(Renderer::GetInstance());
        sub_00000001430F02D0(pArg1, pLocal1, pLocal2, pArg1->n16F0);
    }
}
