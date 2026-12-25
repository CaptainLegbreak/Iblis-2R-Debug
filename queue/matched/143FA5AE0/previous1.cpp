// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_143EECD50;
struct Object_143F9F240_This;
struct Object_143FA5AE0;
struct Object_143F9F240_This
{
    bool sub_0000000143F9F240(Arg_143EECD50, Arg_143EECD50);   // 0x0000000143F9F240
    char _unk0x00[0x8];
};
struct Arg_143EECD50
{
    Arg_143EECD50(void*);   // 0x0000000143EECD50
    Arg_143EECD50(const Arg_143EECD50&);
    char _unk0x00[0x1E8];
};
struct Object_143FA5AE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000143FA1FB0(void*);   // 0x0000000143FA1FB0
void* sub_0000000143FA5EB0(void*);   // 0x0000000143FA5EB0

// 0x0000000143FA5AE0
bool sub_0000000143FA5AE0(Object_143FA5AE0* pArg1, void* pArg2, void* pArg3)
{
    return ((Object_143F9F240_This*)sub_0000000143FA5EB0(&pArg1->n08))->sub_0000000143F9F240(Arg_143EECD50(sub_0000000143FA1FB0(pArg2)), Arg_143EECD50(sub_0000000143FA1FB0(pArg3)));
}
