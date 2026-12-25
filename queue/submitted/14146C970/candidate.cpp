// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14106F6E0;
struct Object_142FA45E0;
struct Object_14106F6E0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
class Renderer
{
// iblis: differs this caller does not show the class behind the pointer
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void sub_0000000142FA4310(void*, int, unsigned char);   // 0x0000000142FA4310
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142FA45E0(Object_142FA45E0*, unsigned char);   // 0x0000000142FA45E0
int sub_0000000142FA46A0(void*);   // 0x0000000142FA46A0

// 0x000000014146C970
void sub_000000014146C970(void* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_142FA45E0* pLocal1 = (Object_142FA45E0*)sub_000000014106F6E0((Object_14106F6E0*)Renderer::GetInstance());
    int nLocal2 = sub_0000000142FA46A0(pLocal1);
    if (nArg3 && nLocal2 != nArg2)
    {
        sub_0000000142FA4310(pLocal1, nArg2, nArg4);
        return;
    }
    if (!nArg3 && nLocal2 == nArg2)
        sub_0000000142FA45E0(pLocal1, nArg4);
}
