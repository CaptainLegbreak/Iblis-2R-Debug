// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143EECD50_Arg;
struct Object_143F9F240_This;
struct Object_143FA5AE0;
struct Object_143F9F240_This
{
    bool sub_0000000143F9F240(sub_0000000143EECD50_Arg, sub_0000000143EECD50_Arg);   // 0x0000000143F9F240
    char _unk0x00[0x8];
};
struct sub_0000000143EECD50_Arg
{
    sub_0000000143EECD50_Arg(void*);   // 0x0000000143EECD50
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000143EECD50_Arg(const sub_0000000143EECD50_Arg&);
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
    return ((Object_143F9F240_This*)sub_0000000143FA5EB0(&pArg1->n08))->sub_0000000143F9F240(sub_0000000143EECD50_Arg(sub_0000000143FA1FB0(pArg2)), sub_0000000143EECD50_Arg(sub_0000000143FA1FB0(pArg3)));
}
