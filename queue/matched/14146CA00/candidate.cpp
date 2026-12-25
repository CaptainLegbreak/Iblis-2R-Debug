// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14106F6E0;
struct Object_14147A530;
struct Object_14106F6E0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
void sub_000000014147A530(Object_14147A530*, unsigned char);   // 0x000000014147A530
class Renderer
{
// iblis: differs this caller does not show the class behind the pointer
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
int bcStrCmp(unsigned char*, unsigned char*);   // 0x00000001437763E0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x000000014146CA00
void sub_000000014146CA00(void** pArg1, int nArg2)
{
    Object_14147A530* pLocal1 = (Object_14147A530*)sub_000000014106F6E0((Object_14106F6E0*)Renderer::GetInstance());
    sub_000000014147A530(pLocal1, bcStrCmp((unsigned char*)pArg1[0], (unsigned char*)"1") && sub_0000000143776CB0(pArg1[0], (void*)"true") ? false : true);
}
