// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct bcOsVersion;
struct bcOsVersion
{
    int platform;                           // 0x00
    int major;                              // 0x04
    int minor;                              // 0x08
    int patch;                              // 0x0C
    int build;                              // 0x10
    unsigned char _isWindowsServer;         // 0x14
    unsigned char _isWindowsWine;           // 0x15
    unsigned char n16;                      // 0x16
};

// 0x00000001437C27F0
void* sub_00000001437C27F0(bcOsVersion* pArg1)
{
    pArg1->platform = 0;
    pArg1->major = 0;
    pArg1->minor = 0;
    pArg1->patch = 0;
    pArg1->build = 0;
    pArg1->_isWindowsServer = 0;
    pArg1->_isWindowsWine = 0;
    __stosb((unsigned char*)(&pArg1->n16), 0, 128);
    return pArg1;
}
