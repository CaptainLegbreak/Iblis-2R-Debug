// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14084EE90;
struct Object_14084EE90
{
    void* _unk0x00[3];
};

void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x000000014084EE90
void* sub_000000014084EE90(void* pArg1, unsigned short nArg2)
{
    sub_000000014040D240(pArg1, sub_0000000140F44550(nArg2));
    Object_14084EE90 tLocal1;
    Object_14084EE90* pLocal2 = &tLocal1;
    return sub_000000014040D240(pArg1, sub_0000000140F44630(from_c_str(pLocal2, (void*)"newline")));
}
