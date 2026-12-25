// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B42D00;
struct Object_142B42D00
{
    char _unk0x00[0x818];
    unsigned char n818;                     // 0x818
};

void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void* sub_0000000142A62330(void*, void*, void*, int);   // 0x0000000142A62330
void* sub_0000000142AA64A0(void*);   // 0x0000000142AA64A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142B59DB0(void*, void*);   // 0x0000000142B59DB0
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};

// 0x0000000142B42D00
void sub_0000000142B42D00(Object_142B42D00** pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142AA64A0(Renderer::GetInstance());
    void* pLocal2;
    sub_0000000142A62330(pLocal1, &pLocal2, pArg2, 1);
    void* pLocal3 = &pLocal2;
    void* pLocal4 = &(*pArg1)->n818;
    sub_0000000142B59DB0(pLocal4, pLocal3);
    sub_00000001412C77D0(&pLocal2);
}
