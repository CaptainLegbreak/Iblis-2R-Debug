// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B857E0;
struct Object_142B857E0
{
    unsigned char n00;                      // 0x00
};

unsigned char* GetInstance();   // 0x0000000142B78350
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000142B857E0(Object_142B857E0*, float);   // 0x0000000142B857E0

// 0x0000000140446F10
void sub_0000000140446F10(void* pArg1, int nArg2)
{
    Object_142B857E0* pLocal1 = (Object_142B857E0*)GetInstance();
    sub_0000000142B857E0(pLocal1, (float)nArg2 / 1e+03f);
}
