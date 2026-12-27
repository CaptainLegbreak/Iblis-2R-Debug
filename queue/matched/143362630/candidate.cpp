// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x0000000143362630
void* sub_0000000143362630(void* pArg1, long long sbt, int recordOffset, void* identifier)
{
    long long record = sbt + (unsigned long long)(unsigned int)recordOffset;
    return memcpy((void*)record, identifier, 32);
}
