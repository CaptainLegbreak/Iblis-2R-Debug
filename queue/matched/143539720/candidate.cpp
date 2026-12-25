// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143539720;
struct Object_143539720
{
    Object_143539720* p00;                  // 0x00
};

void* sub_0000000143538E50(void*, int);   // 0x0000000143538E50
// iblis: differs its result is read at the size this caller uses

// 0x0000000143539720
void* sub_0000000143539720(Object_143539720* pArg1)
{
    Object_143539720* pLocal1 = pArg1->p00;
    return pLocal1 != pArg1 ? sub_0000000143538E50(pLocal1, 8) : nullptr;
}
