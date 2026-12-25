// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041D8A0;
struct sub_00000001419998F0_SaveContainer;
struct Object_14041D8A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

bool sub_0000000140369580();   // 0x0000000140369580
void sub_000000014041D220(void*, void*, void*);   // 0x000000014041D220
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001419998F0(sub_00000001419998F0_SaveContainer*, int);   // 0x00000001419998F0
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014041D8A0
void sub_000000014041D8A0(Object_14041D8A0* pArg1, sub_00000001419998F0_SaveContainer* pArg2)
{
    if (!sub_0000000140369580())
        sub_00000001419998F0(pArg2, 1);
    void* pLocal1 = sub_0000000141999910(pArg2, pArg1->p00, 0);
    void* pLocal2 = pArg1->p08;
    sub_000000014041D220(pLocal2, pArg2, pLocal1);
}
