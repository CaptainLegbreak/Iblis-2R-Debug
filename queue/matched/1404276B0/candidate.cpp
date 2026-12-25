// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404276B0;
struct Object_1404276B0
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000149952728[];   // 0x0000000149952728
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140423E50(void*, void*, void*);   // 0x0000000140423E50
void* sub_0000000140427550(void*);   // 0x0000000140427550

// 0x00000001404276B0
void sub_00000001404276B0(Object_1404276B0** pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(sub_0000000140427550(&(*pArg1)->n00));
    sub_0000000140423E50(g_0000000149952728, (void*)"Sound ID was duplicated. This may have unintended consequences.", &pLocal1);
}
