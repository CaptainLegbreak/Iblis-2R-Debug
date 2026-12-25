// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001416CC9D0();   // 0x00000001416CC9D0
class Renderer
{
public:
// iblis: differs this caller does not show the class behind the pointer
    static unsigned char* GetInstance();   // 0x0000000142B78350
    // iblis: differs this caller does not show the class behind the pointer
};
void* sub_0000000142B83AE0(void*);   // 0x0000000142B83AE0
void sub_0000000142E6E1D0(void*, int);   // 0x0000000142E6E1D0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000142E6E700(void*, int);   // 0x0000000142E6E700
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141451F00
void sub_0000000141451F00(void* pArg1)
{
    void* pLocal1 = sub_0000000142B83AE0(Renderer::GetInstance());
    if (pLocal1 && !sub_0000000142E6E700(pLocal1, 1))
    {
        int nLocal2 = sub_00000001416CC9D0() ? 0 : 1;
        sub_0000000142E6E1D0(pLocal1, nLocal2);
    }
}
