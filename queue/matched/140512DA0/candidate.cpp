// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140512DA0;
struct Object_14051B390;
struct Object_140512DA0
{
    char _unk0x00[0x1C8];
};

void sub_0000000140515210(void*);   // 0x0000000140515210
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014051AAF0(void*);   // 0x000000014051AAF0
void* sub_000000014051B390(Object_14051B390*);   // 0x000000014051B390

// 0x0000000140512DA0
void sub_0000000140512DA0(Object_14051B390* pArg1)
{
    Object_14051B390* pLocal1 = pArg1;
    Object_140512DA0* pLocal2 = (Object_140512DA0*)sub_000000014051AAF0(pLocal1);
    for (Object_140512DA0* pLocal3 = (Object_140512DA0*)sub_000000014051B390(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140512DA0* pLocal4 = pLocal2;
        sub_0000000140515210(pLocal4);
    }
}
