// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Registry_1409A3300;
struct Registry_1409A3300
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x17];
};

void sub_0000000140BC0380(Registry_1409A3300*, void*);   // 0x0000000140BC0380

// 0x0000000140F4D630
unsigned char sub_0000000140F4D630(char* pArg1, void* pArg2)
{
    Registry_1409A3300 tLocal1;
    sub_0000000140BC0380(&tLocal1, pArg2);
    unsigned long long nLocal2 = strlen((const char*)(&tLocal1));
    for (unsigned long long nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        if (pArg1[0] == tLocal1.ac00[nLocal3])
            return 1;
    }
    return 0;
}
