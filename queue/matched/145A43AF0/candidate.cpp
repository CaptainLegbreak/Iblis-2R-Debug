// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A433C0;

bool sub_0000000145A433C0(Object_145A433C0*);   // 0x0000000145A433C0
bool sub_0000000145A43600(void*);   // 0x0000000145A43600
bool sub_0000000145A43650(void*);   // 0x0000000145A43650
int sub_0000000145A439B0(void*);   // 0x0000000145A439B0

// 0x0000000145A43AF0
bool sub_0000000145A43AF0(Object_145A433C0* pArg1)
{
    if (sub_0000000145A433C0(pArg1) || sub_0000000145A43600(pArg1) || sub_0000000145A43650(pArg1))
        return !sub_0000000145A439B0(pArg1);
    else
        return false;
}
