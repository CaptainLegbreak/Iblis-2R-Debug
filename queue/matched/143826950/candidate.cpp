// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143826950;
struct Object_143826950
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};

namespace crashy { namespace internal { void* GetPathLeaf(void* pArg1); } }

// 0x0000000143826950
void* crashy::internal::GetPathLeaf(void* pArg1)
{
    void* pLocal1 = pArg1;
    Object_143826950* pLocal2 = (Object_143826950*)strrchr((const char*)pLocal1, 47);
    if (pLocal2)
        pLocal1 = &pLocal2->n01;
    pLocal2 = (Object_143826950*)strrchr((const char*)pLocal1, 92);
    if (pLocal2)
        pLocal1 = &pLocal2->n01;
    pLocal2 = (Object_143826950*)strrchr((const char*)pLocal1, 58);
    if (pLocal2)
        pLocal1 = &pLocal2->n01;
    return pLocal1;
}
