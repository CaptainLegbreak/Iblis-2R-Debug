// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000145BD97A8[];   // 0x0000000145BD97A8
void* sub_00000001403D8B20(void*, int);   // 0x00000001403D8B20
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001403D8D00(void*, void*);   // 0x00000001403D8D00
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403DD460
void* sub_00000001403DD460(void* pArg1, unsigned int nArg2)
{
    if (nArg2 == 0)
        return pArg1;
    for (; nArg2 >= 27; nArg2 -= 27)
    {
        sub_00000001403D8D00(pArg1, (void*)0x6765C793FA10079D);
    }
    for (; nArg2 >= 13; nArg2 -= 13)
    {
        sub_00000001403D8B20(pArg1, 0x48C27395);
    }
    if (nArg2 > 0)
        sub_00000001403D8B20(pArg1, g_0000000145BD97A8[(unsigned long long)(nArg2 - 1)]);
    return pArg1;
}
