// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace bcString { bool _IsEmbedded(long long* pArg1); }

// 0x0000000143533330
bool bcString::_IsEmbedded(long long* pArg1)
{
    return (*pArg1 & 1) == 1;
}
