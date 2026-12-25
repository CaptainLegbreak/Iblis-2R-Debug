// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000142EF6520_Object;

class Renderer
{
public:
// iblis: differs this caller does not show the class behind the pointer
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void sub_0000000142B86D80(void*, void*);   // 0x0000000142B86D80
void sub_0000000142E77410(void*, void*, void*);   // 0x0000000142E77410
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142EF64C0(void*, void*);   // 0x0000000142EF64C0
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520

// 0x0000000142E773A0
void sub_0000000142E773A0(sub_0000000142EF6520_Object* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char* pLocal1 = Renderer::GetInstance();
    sub_0000000142B86D80(pLocal1, pArg1);
    sub_0000000142EF64C0(pArg1, pArg2);
    sub_0000000142E77410(pArg1, pArg3, pArg4);
    sub_0000000142EF6520(pArg1);
}
