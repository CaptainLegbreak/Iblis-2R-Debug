// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434E92E0;
struct Object_1434E92E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern char g_000000014820A208[];   // 0x000000014820A208
extern char g_000000014820A228[];   // 0x000000014820A228
extern char g_000000014820A240[];   // 0x000000014820A240
namespace SFileStream {
void close(void*);   // 0x00000001434E9670
// iblis: differs this caller does not show the class behind the pointer
}
void sub_000000014373D070(void*);   // 0x000000014373D070
void sub_000000014373D1E0(void*);   // 0x000000014373D1E0
void sub_000000014373D200(void*);   // 0x000000014373D200

// 0x00000001434E92E0
void sub_00000001434E92E0(Object_1434E92E0* pArg1)
{
    pArg1->p00 = g_000000014820A208;
    pArg1->p08 = g_000000014820A228;
    pArg1->p10 = g_000000014820A240;
    SFileStream::close(pArg1);
    sub_000000014373D200(&pArg1->p10);
    sub_000000014373D1E0(&pArg1->p08);
    sub_000000014373D070(pArg1);
}
